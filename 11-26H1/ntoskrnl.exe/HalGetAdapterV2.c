/*
 * XREFs of HalGetAdapterV2
 * Callers:
 *     HalpGetAdapter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAddAdapterToList
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaFindAdapterByDeviceObject
 *     HalpDmaGetAdapterVersion
 *     HalpDmaIsAutomaticDomain
 *     HalpGetCacheCoherency
 *     IoAllocateMdl
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

__int64 __fastcall HalGetAdapterV2(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  bool v4; // cc
  char v5; // si
  char v6; // al
  int v7; // ebp
  char v8; // cl
  BOOL v9; // ebx
  char v10; // r14
  char v11; // r13
  char v12; // al
  unsigned int v13; // r15d
  unsigned int v14; // ebp
  unsigned int v15; // esi
  unsigned int v16; // edx
  unsigned int v17; // esi
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 *AdapterByDeviceObject; // rax
  __int64 **v22; // rsi
  int AdapterVersion; // ebx
  bool IsAutomaticDomain; // r12
  _DWORD *v25; // rax
  __int64 v26; // rax
  char v27; // al
  char v29; // [rsp+40h] [rbp-68h]
  __int16 v30; // [rsp+44h] [rbp-64h]
  int v31; // [rsp+48h] [rbp-60h]
  PMDL Mdl; // [rsp+50h] [rbp-58h]
  char v33; // [rsp+B0h] [rbp+8h]
  __int64 v34; // [rsp+B8h] [rbp+10h]
  unsigned int v36; // [rsp+C8h] [rbp+20h] BYREF

  v34 = (__int64)a2;
  v4 = *(_DWORD *)a1 <= 2u;
  LOBYTE(v36) = 0;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 4) || *(_DWORD *)(a1 + 20) == 1 && *(_DWORD *)(a1 + 16) <= 7u )
  {
    v5 = 1;
    v33 = 1;
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(a1) )
    {
      return 0LL;
    }
    a2 = (_QWORD *)v34;
  }
  else
  {
    v5 = 0;
    v33 = 0;
  }
  v6 = *(_BYTE *)(a1 + 4);
  v7 = *(_DWORD *)(a1 + 32);
  v30 = v7;
  if ( v6 && *(_BYTE *)(a1 + 5) )
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  if ( *(_BYTE *)(a1 + 11) )
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  v8 = *(_BYTE *)(a1 + 8);
  if ( v8 || v6 )
  {
    v10 = 1;
    v29 = 1;
    v9 = v8 != 0;
  }
  else
  {
    v9 = 0;
    v29 = 0;
    v10 = 0;
  }
  if ( !v5 && a2 )
  {
    HalpGetCacheCoherency(0LL, a2, &v36);
    v11 = v36;
    if ( (_BYTE)v36 )
    {
      goto LABEL_22;
    }
    return 0LL;
  }
  v11 = 1;
LABEL_22:
  v12 = *(_BYTE *)(a1 + 5);
  v13 = v7 & 0x7FFFFFFF;
  Mdl = 0LL;
  if ( v12 && v11 && ((unsigned __int64)HalpMaximumPhysicalMemoryAddress < 0x100000000LL || *(_BYTE *)(a1 + 11)) )
  {
    v14 = 0;
    v36 = 0;
    v15 = 0;
  }
  else
  {
    if ( v9 )
    {
      v16 = 64;
      if ( v12 )
      {
        v16 = v11 != 0 ? 512 : 64;
      }
    }
    else
    {
      v16 = 16;
    }
    v14 = ((v7 & 0xFFF) != 0) + 1 + (v13 >> 12);
    v36 = v14;
    if ( v14 <= v16 )
    {
      v16 = v14;
    }
    else
    {
      v14 = v16;
      v36 = v16;
    }
    v17 = dword_140FBE420;
    if ( !v9 )
    {
      v17 = dword_140FBE340;
    }
    if ( v10 || (v15 = v17 >> 13, v16 <= v15) )
    {
      v15 = v16;
    }
    else
    {
      v14 = v15;
      v36 = v15;
    }
  }
  if ( !v11 )
  {
    Mdl = IoAllocateMdl(0LL, v15 << 12, 0, 0, 0LL);
    if ( !Mdl )
    {
      return 0LL;
    }
  }
  v18 = *(unsigned int *)(a1 + 16);
  v31 = *(_DWORD *)(a1 + 16);
  v19 = 8 * v18;
  if ( v33 )
  {
    v20 = *(_QWORD *)(v19 + HalpDmaAdapters);
    if ( v20 )
    {
      if ( v15 > *(_DWORD *)(v20 + 232) )
      {
        *(_DWORD *)(v20 + 232) = v14;
      }
      ObReferenceObjectByPointer((PVOID)v20, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_66;
    }
  }
  KeWaitForSingleObject(&HalpNewAdapter, WrExecutive, 0, 0, 0LL);
  if ( v33 )
  {
    v20 = *(_QWORD *)(v19 + HalpDmaAdapters);
    if ( v20 )
    {
      if ( v15 > *(_DWORD *)(v20 + 232) )
      {
        *(_DWORD *)(v20 + 232) = v14;
      }
      ObReferenceObjectByPointer((PVOID)v20, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_65;
    }
  }
  if ( v34 )
  {
    AdapterByDeviceObject = HalpDmaFindAdapterByDeviceObject(v34);
    v22 = (__int64 **)AdapterByDeviceObject;
    if ( AdapterByDeviceObject )
    {
      AdapterVersion = HalpDmaGetAdapterVersion((__int64)AdapterByDeviceObject);
      IsAutomaticDomain = HalpDmaIsAutomaticDomain(v22[64]);
      ObfDereferenceObject(v22);
      if ( AdapterVersion != 2 && !IsAutomaticDomain )
      {
        goto LABEL_72;
      }
      LODWORD(v18) = v31;
    }
  }
  v25 = HalpDmaAllocateChildAdapterV2(
          v14,
          *(_BYTE *)(a1 + 8),
          *(_BYTE *)(a1 + 11),
          *(_BYTE *)(a1 + 5),
          *(_BYTE *)(a1 + 4),
          v29,
          v11,
          &v36);
  v20 = (__int64)v25;
  if ( !v25 )
  {
LABEL_72:
    KeSetEvent(&HalpNewAdapter, 0, 0);
    return 0LL;
  }
  *((_BYTE *)v25 + 524) = 1;
  if ( v33 )
  {
    *(_QWORD *)(v19 + HalpDmaAdapters) = v25;
    v26 = guard_dispatch_icall_no_overrides(a1);
    if ( v26 )
    {
      *(_QWORD *)(v20 + 432) = v26;
      ObReferenceObjectByPointer((PVOID)v20, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_61;
    }
    goto LABEL_72;
  }
LABEL_61:
  if ( v36 )
  {
    *(_DWORD *)(v20 + 232) = v36;
    v27 = 1;
  }
  else
  {
    *(_DWORD *)(v20 + 232) = ((v30 & 0xFFF) != 0) + 1 + (v13 >> 12);
    v27 = 0;
  }
  *(_BYTE *)(v20 + 440) = v27;
  *(_QWORD *)(v20 + 312) = 0LL;
LABEL_65:
  KeSetEvent(&HalpNewAdapter, 0, 0);
LABEL_66:
  *(_BYTE *)(v20 + 444) = 0;
  if ( *(_DWORD *)a1 )
  {
    *(_BYTE *)(v20 + 444) = *(_BYTE *)(a1 + 9);
  }
  *a3 = *(_DWORD *)(v20 + 232);
  *(_QWORD *)(v20 + 304) = Mdl;
  if ( v33 )
  {
    *(_DWORD *)(v20 + 380) = v18;
  }
  else
  {
    *(_QWORD *)(v20 + 528) = v34;
    HalpAddAdapterToList(v20);
  }
  return v20;
}
