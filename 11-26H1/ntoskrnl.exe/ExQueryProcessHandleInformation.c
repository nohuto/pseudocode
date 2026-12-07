/*
 * XREFs of ExQueryProcessHandleInformation
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpGetNextHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     ExUnlockHandleTableEntry
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExQueryProcessHandleInformation(unsigned int *a1, _QWORD *a2, int a3, int *a4, char a5)
{
  unsigned int *v5; // r14
  unsigned int v6; // edi
  int v7; // r13d
  unsigned int v8; // ebx
  signed __int64 *NextHandleTableEntry; // rax
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  __int64 v12; // rsi
  unsigned __int64 HandlePointer; // rax
  __int64 v14; // rcx
  char v15; // r12
  int v16; // r15d
  __int64 v17; // r14
  __int64 v18; // rdi
  int v19; // esi
  int v21; // [rsp+20h] [rbp-88h]
  char *Destination; // [rsp+28h] [rbp-80h]
  volatile signed __int64 *v23; // [rsp+30h] [rbp-78h]
  __int64 v24; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-68h]
  _DWORD Source[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v27; // [rsp+50h] [rbp-58h]
  __int64 v28; // [rsp+58h] [rbp-50h]
  int v29; // [rsp+60h] [rbp-48h]
  int v30; // [rsp+64h] [rbp-44h]
  int v31; // [rsp+68h] [rbp-40h]
  int v32; // [rsp+6Ch] [rbp-3Ch]
  unsigned int v35; // [rsp+C0h] [rbp+18h]

  v5 = a1;
  Destination = (char *)(a2 + 2);
  v25 = (unsigned int)(a3 - 16) / 0x28uLL;
  v35 = 0;
  v6 = 0;
  v7 = 16;
  v21 = 0;
  v8 = 4;
  v24 = 4LL;
  NextHandleTableEntry = (signed __int64 *)ExpLookupHandleTableEntry(a1, 4LL);
  while ( 1 )
  {
    v12 = (__int64)NextHandleTableEntry;
    v23 = NextHandleTableEntry;
    if ( !NextHandleTableEntry )
    {
      break;
    }
    if ( v10 < v11 )
    {
      if ( ExLockHandleTableEntry((__int64)v5, NextHandleTableEntry) )
      {
        HandlePointer = ExGetHandlePointer((__int64 *)v12);
        v14 = *(__int64 *)v12 >> 17;
        v15 = v14 & 7;
        if ( (*(_DWORD *)(v12 + 8) & 0x2000000) == 0 )
        {
          v15 = v14;
        }
        v16 = *(unsigned __int8 *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))]
                                 + 40);
        v17 = *(_QWORD *)HandlePointer;
        v18 = *(_QWORD *)(HandlePointer + 8);
        v19 = *(_DWORD *)(v12 + 8) & 0x1FFFFFF;
        ExUnlockHandleTableEntry((__int64)a1, v23);
        v7 += 40;
        ++v35;
        v32 = 0;
        Source[0] = v8;
        Source[1] = HIDWORD(v24);
        v27 = v18;
        v28 = v17;
        v29 = v19;
        v30 = v16;
        v31 = v15 & 7;
        if ( a5 )
        {
          RtlCopyToUser(Destination, Source, 0x28uLL);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, Source, 0x28uLL);
        }
        if ( a5 )
        {
          RtlWriteULong64ToUser(a2, v35);
        }
        else
        {
          *a2 = v35;
        }
        Destination += 40;
        v12 = (__int64)v23;
        v6 = v21;
        v5 = a1;
      }
    }
    else if ( (unsigned __int8)(v8 >> 2) )
    {
      if ( *NextHandleTableEntry )
      {
        v7 += 40;
        v6 = -1073741820;
        v21 = -1073741820;
      }
    }
    NextHandleTableEntry = (signed __int64 *)ExpGetNextHandleTableEntry(v5, v12, &v24);
    v8 = v24;
    v10 = v35;
    v11 = v25;
  }
  if ( a4 )
  {
    if ( a5 )
    {
      RtlWriteULongToUser(a4, v7);
    }
    else
    {
      *a4 = v7;
    }
  }
  return v6;
}
