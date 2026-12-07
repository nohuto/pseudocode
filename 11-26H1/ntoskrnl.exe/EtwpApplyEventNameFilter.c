/*
 * XREFs of EtwpApplyEventNameFilter
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwpEventNameFilterSearch
 *     EtwpGetEventNameFromEventMetadata
 *     EtwpIsEventNameFilterEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 */

char __fastcall EtwpApplyEventNameFilter(
        __int64 a1,
        int a2,
        unsigned int a3,
        char *a4,
        char a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        __int64 a8,
        char a9)
{
  char *Pool2; // r14
  volatile void **v12; // r12
  unsigned int v13; // esi
  char v14; // di
  unsigned __int8 v15; // r13
  char v16; // al
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  void *v19; // rsp
  unsigned __int8 CurrentIrql; // si
  __int64 v21; // r12
  __int64 v23; // rcx
  _BYTE *v24; // r12
  unsigned __int8 v25; // r8
  const char *EventNameFromEventMetadata; // rax
  bool v27; // zf
  char Destination; // [rsp+30h] [rbp+0h] BYREF
  char v29; // [rsp+31h] [rbp+1h]
  unsigned __int16 v30; // [rsp+34h] [rbp+4h] BYREF
  char *p_Destination; // [rsp+38h] [rbp+8h]
  int v32; // [rsp+40h] [rbp+10h]
  unsigned int v33; // [rsp+44h] [rbp+14h]
  volatile void **v34; // [rsp+48h] [rbp+18h]
  volatile void **v35; // [rsp+50h] [rbp+20h]
  __int64 v36; // [rsp+58h] [rbp+28h]
  volatile void *Address[2]; // [rsp+60h] [rbp+30h] BYREF

  v33 = a2;
  v36 = a1;
  v30 = 0;
  Pool2 = 0LL;
  p_Destination = 0LL;
  *(_OWORD *)Address = 0LL;
  v12 = 0LL;
  v34 = 0LL;
  Destination = 0;
  if ( a5 )
  {
    ProbeForRead(a4, 16LL * a3, 4u);
  }
  v13 = 0;
  v32 = 0;
  v14 = 1;
  while ( 1 )
  {
    if ( v13 >= a3 )
    {
      v15 = a6;
      goto LABEL_30;
    }
    v16 = a5 ? RtlReadUCharFromUser((__int64)&a4[16 * v13 + 12]) : a4[16 * v13 + 12];
    if ( v16 == 1 )
    {
      break;
    }
    v32 = ++v13;
  }
  v12 = (volatile void **)&a4[16 * v13];
  v34 = v12;
  v15 = a6;
  if ( a6 >= 2u )
  {
    v35 = (volatile void **)&a4[16 * v13];
    Pool2 = (char *)*v12;
    p_Destination = (char *)*v12;
    Destination = 0;
  }
  else
  {
    if ( a5 )
    {
      RtlCopyFromUser(Address, v12, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Address, v12, 0x10uLL);
    }
    v12 = Address;
    v34 = Address;
    v35 = Address;
    v17 = (unsigned int)Address[1];
    if ( LODWORD(Address[1]) >= 0xFFFF )
    {
      v14 = 0;
      v29 = 0;
      goto LABEL_42;
    }
    if ( a5 )
    {
      ProbeForRead(Address[0], LODWORD(Address[1]), 1u);
      v17 = (unsigned int)Address[1];
    }
    if ( v17 > 0x100 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v17, 'twtE');
      p_Destination = Pool2;
      if ( !Pool2 )
      {
        v29 = 1;
        goto LABEL_42;
      }
      Destination = 1;
      v17 = (unsigned int)Address[1];
    }
    else
    {
      v18 = v17 + 15LL;
      if ( v18 < v17 )
      {
        v18 = 0xFFFFFFFFFFFFFF0LL;
      }
      v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
      Pool2 = &Destination;
      p_Destination = &Destination;
    }
    if ( a5 )
    {
      RtlCopyFromUser(Pool2, Address[0], v17);
    }
    else
    {
      RtlCopyVolatileMemory(Pool2, Address[0], v17);
    }
  }
LABEL_30:
  if ( v12 && Pool2 )
  {
    CurrentIrql = 0;
    if ( v15 < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
    }
    v21 = *(_QWORD *)(v36 + 640);
    if ( v21 )
    {
      v23 = 104LL * v33;
      v24 = a9 ? *(_BYTE **)(v21 + v23 + 56) : *(_BYTE **)(v21 + v23 + 96);
      if ( v24 )
      {
        v25 = v15;
        if ( v15 <= 2u )
        {
          v25 = 2;
        }
        if ( EtwpIsEventNameFilterEnabled(v36, v33, v25, a7, a8, a9) )
        {
          EventNameFromEventMetadata = EtwpGetEventNameFromEventMetadata((__int64)Pool2, *((_DWORD *)v34 + 2), &v30);
          if ( EventNameFromEventMetadata )
          {
            if ( v30 )
            {
              v27 = *v24 == (unsigned __int8)EtwpEventNameFilterSearch(EventNameFromEventMetadata, v30, (__int64)v24);
            }
            else
            {
              v27 = *v24 == 0;
            }
            v14 = v27;
          }
        }
      }
    }
    if ( v15 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
LABEL_42:
  if ( Destination )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v14;
}
