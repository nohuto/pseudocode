/*
 * XREFs of WmipQuerySetExecuteSI
 * Callers:
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 *     WmipIoControl
 *     WmipQuerySingleMultiple
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByPointer
 *     WmipForwardWmiIrp
 *     WmipPrepareWnodeSI
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipQuerySetExecuteSI(
        PVOID Object,
        IRP *a2,
        KPROCESSOR_MODE a3,
        unsigned __int8 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  __int64 v11; // r15
  ACCESS_MASK v12; // edx
  unsigned int v13; // r13d
  NTSTATUS v14; // eax
  int v15; // ebx
  _QWORD *v16; // rsi
  int v17; // edx
  int v18; // ecx
  ULONG_PTR *p_Information; // rax
  unsigned int i; // r14d
  void *v22; // rcx
  int v23; // edx
  unsigned int *v24; // rax
  char v25; // [rsp+30h] [rbp-B1h] BYREF
  char v26[7]; // [rsp+31h] [rbp-B0h] BYREF
  PVOID v27; // [rsp+38h] [rbp-A9h] BYREF
  PVOID P; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int *v29; // [rsp+48h] [rbp-99h]
  __int128 v30; // [rsp+50h] [rbp-91h] BYREF
  _BYTE v31[128]; // [rsp+60h] [rbp-81h] BYREF

  v7 = a7;
  v29 = a7;
  v11 = a4;
  memset_0(v31, 0, sizeof(v31));
  v12 = *((_DWORD *)DesiredAccessForFunction + v11);
  v13 = 0;
  v26[0] = 0;
  v25 = 0;
  v30 = 0LL;
  if ( Object )
  {
    v14 = ObReferenceObjectByPointer(Object, v12, WmipGuidObjectType, a3);
  }
  else
  {
    v22 = *(void **)(a5 + 16);
    v27 = 0LL;
    v14 = ObReferenceObjectByHandle(v22, v12, WmipGuidObjectType, a3, &v27, 0LL);
    Object = v27;
  }
  v15 = v14;
  if ( v14 < 0 )
  {
    return (unsigned int)v15;
  }
  LODWORD(v27) = 16;
  P = v31;
  v15 = WmipPrepareWnodeSI((__int64)Object, a5, (unsigned int *)&v27, &P, v26, &v25);
  if ( v15 >= 0 )
  {
    if ( v25 )
    {
      *(_DWORD *)(a5 + 44) |= 0x100u;
      *(_DWORD *)a5 = 48;
      a2->IoStatus.Information = 48LL;
    }
    else if ( v26[0] )
    {
      if ( (_BYTE)v11 == 3 || (v15 = -1073741162, (_BYTE)v11 == 9) )
      {
        v15 = -1073741161;
      }
      v16 = P;
      while ( v13 < (unsigned int)v27 )
      {
        v17 = *(_DWORD *)(v16[v13] + 80LL);
        *(_DWORD *)(a5 + 4) = v17;
        if ( a2 )
        {
          v18 = WmipForwardWmiIrp(a2, v11, v17, (UNICODE_STRING *)(a5 + 24), a6, a5);
          p_Information = &a2->IoStatus.Information;
        }
        else
        {
          v18 = WmipSendWmiIrp(v11, v17, (UNICODE_STRING *)(a5 + 24), a6, a5, &v30);
          p_Information = (ULONG_PTR *)&v30 + 1;
        }
        if ( v18 >= 0 )
        {
          *v29 = *(_DWORD *)p_Information;
LABEL_15:
          v15 = v18;
          break;
        }
        if ( (unsigned int)(v18 + 1073741163) > 1 )
        {
          goto LABEL_15;
        }
        ++v13;
      }
      for ( i = 0; i < (unsigned int)v27; ++i )
      {
        WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v16[i]);
      }
      if ( v16 != (_QWORD *)v31 && v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      if ( v15 < 0 )
      {
        goto LABEL_23;
      }
      v7 = v29;
    }
    else
    {
      v23 = *(_DWORD *)(a5 + 4);
      if ( a2 )
      {
        v15 = WmipForwardWmiIrp(a2, v11, v23, (UNICODE_STRING *)(a5 + 24), a6, a5);
        v24 = (unsigned int *)&a2->IoStatus.Information;
      }
      else
      {
        v15 = WmipSendWmiIrp(v11, v23, (UNICODE_STRING *)(a5 + 24), a6, a5, &v30);
        v24 = (unsigned int *)&v30 + 2;
      }
      if ( v15 < 0 )
      {
LABEL_23:
        *(_DWORD *)(a5 + 4) = 0;
        goto LABEL_24;
      }
      *a7 = *v24;
    }
    if ( *v7 > a6 )
    {
      v15 = -1073741811;
    }
    goto LABEL_23;
  }
LABEL_24:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v15;
}
