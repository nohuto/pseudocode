/*
 * XREFs of ndisEtwWriteMiniportRundown
 * Callers:
 *     ndisEtwRundownMiniports
 * Callees:
 *     ?LockBindings@BindEngine@Ndis@@QEAAXXZ
 *     ?UnlockBindings@BindEngine@Ndis@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0wzqwwwwyjqxqqqqqqqqqqNR20mqNR23qNR25_EtwWriteTransfer
 *     ndisEtwCaptureMiniportDriverData
 *     ndisEtwCaptureMiniportEventLog
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportMatchingHardwareId
 *     ndisEtwCaptureMiniportProtocolList
 */

void __fastcall ndisEtwWriteMiniportRundown(__int64 a1)
{
  const wchar_t *v1; // r13
  void *v3; // rbx
  void *v4; // rsi
  void *v5; // rdi
  KIRQL v6; // al
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _DEVICE_OBJECT *v10; // rcx
  int v11; // ebx
  int v12; // eax
  int v13; // r15d
  PVOID v14; // r12
  PVOID v15; // r15
  int v16; // [rsp+E8h] [rbp-C8h]
  int v17; // [rsp+130h] [rbp-80h]
  int v18; // [rsp+130h] [rbp-80h]
  __int16 v19; // [rsp+134h] [rbp-7Ch]
  unsigned __int16 v20; // [rsp+136h] [rbp-7Ah]
  unsigned __int16 v21; // [rsp+138h] [rbp-78h]
  __int16 v22; // [rsp+13Ah] [rbp-76h]
  __int16 v23; // [rsp+13Ch] [rbp-74h]
  void *v24; // [rsp+140h] [rbp-70h] BYREF
  void *v25; // [rsp+148h] [rbp-68h] BYREF
  _QWORD *v26; // [rsp+150h] [rbp-60h] BYREF
  int v27; // [rsp+158h] [rbp-58h]
  int v28; // [rsp+15Ch] [rbp-54h]
  int v29; // [rsp+160h] [rbp-50h]
  int v30; // [rsp+164h] [rbp-4Ch]
  int v31; // [rsp+168h] [rbp-48h]
  int v32; // [rsp+16Ch] [rbp-44h]
  int v33; // [rsp+170h] [rbp-40h]
  __int64 v34; // [rsp+178h] [rbp-38h] BYREF
  PVOID v35; // [rsp+180h] [rbp-30h]
  __int64 v36; // [rsp+188h] [rbp-28h] BYREF
  PVOID P; // [rsp+190h] [rbp-20h]
  __int64 v38; // [rsp+198h] [rbp-18h] BYREF
  PVOID v39; // [rsp+1A0h] [rbp-10h]
  __int64 v40; // [rsp+1A8h] [rbp-8h] BYREF
  PVOID v41; // [rsp+1B0h] [rbp+0h]
  PVOID v42; // [rsp+1B8h] [rbp+8h]
  PVOID v43; // [rsp+1C0h] [rbp+10h]
  __int64 v44; // [rsp+1C8h] [rbp+18h] BYREF
  PVOID v45; // [rsp+1D0h] [rbp+20h]
  const wchar_t *v46; // [rsp+1D8h] [rbp+28h]
  const wchar_t *v47; // [rsp+1E0h] [rbp+30h]
  const wchar_t *v48; // [rsp+1E8h] [rbp+38h]
  const wchar_t *v49; // [rsp+1F0h] [rbp+40h]
  const wchar_t *v50; // [rsp+1F8h] [rbp+48h]
  __int64 v51; // [rsp+200h] [rbp+50h]
  __int64 v52; // [rsp+208h] [rbp+58h]
  __int64 v53[2]; // [rsp+210h] [rbp+60h] BYREF

  v1 = 0LL;
  v17 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v3 = 0LL;
  v38 = 0LL;
  v24 = 0LL;
  v39 = 0LL;
  v4 = 0LL;
  v34 = 0LL;
  v5 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  P = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v44 = 0LL;
  *(_OWORD *)v53 = 0LL;
  v50 = L"NULL";
  v23 = 4;
  v49 = L"NULL";
  v22 = 4;
  v48 = L"NULL";
  v21 = 4;
  v47 = L"NULL";
  v20 = 4;
  v46 = L"NULL";
  v19 = 4;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v29 = *(_DWORD *)(a1 + 4416);
  v28 = *(_DWORD *)(a1 + 4420);
  *(_QWORD *)(a1 + 520) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v6);
  v7 = *(_QWORD *)(a1 + 3856);
  v27 = *(_DWORD *)(a1 + 4424);
  if ( v7 )
  {
    v23 = *(_WORD *)v7 >> 1;
    v50 = *(const wchar_t **)(v7 + 8);
  }
  v8 = *(_QWORD *)(a1 + 3760);
  if ( v8 )
  {
    v22 = *(_WORD *)(v8 + 488) >> 1;
    v49 = *(const wchar_t **)(v8 + 496);
  }
  v9 = *(_QWORD *)(a1 + 4472);
  if ( v9 )
  {
    v17 = ndisEtwCaptureMiniportEventLog(v9, (__int64)&v40, &v44);
  }
  v10 = *(_DEVICE_OBJECT **)(a1 + 3832);
  if ( v10 )
  {
    v11 = ndisEtwCaptureMiniportMatchingHardwareId(v10, (__int64)&v36);
    v12 = ndisEtwCaptureMiniportDriverData(*(PDEVICE_OBJECT *)(a1 + 3832), (void **)&v26, &v25, &v24, v53);
    v4 = v26;
    v17 |= v11 | v12;
    v5 = v25;
    v3 = v24;
    if ( v26 )
    {
      v21 = *(_WORD *)v26 >> 1;
      v48 = (const wchar_t *)v26[1];
    }
  }
  if ( v5 )
  {
    v20 = *(_WORD *)v5 >> 1;
    v47 = (const wchar_t *)*((_QWORD *)v5 + 1);
  }
  if ( v3 )
  {
    v19 = *(_WORD *)v3 >> 1;
    v46 = (const wchar_t *)*((_QWORD *)v3 + 1);
  }
  Ndis::BindEngine::LockBindings((Ndis::BindEngine *)(a1 + 5120));
  v13 = ndisEtwCaptureMiniportFilterList(a1, (__int64)&v38);
  v18 = v13 | ndisEtwCaptureMiniportProtocolList(a1, (__int64)&v34) | v17;
  Ndis::BindEngine::UnlockBindings((Ndis::BindEngine *)(a1 + 5120));
  v14 = v35;
  v52 = HIDWORD(v38);
  v51 = HIDWORD(v34);
  if ( (byte_140123046 & 8) != 0 )
  {
    v42 = 0LL;
    if ( HIDWORD(v34) )
    {
      v42 = v35;
    }
    if ( HIDWORD(v38) )
    {
      v43 = v39;
    }
    else
    {
      v43 = 0LL;
    }
    if ( HIDWORD(v40) )
    {
      v45 = v41;
    }
    else
    {
      v45 = 0LL;
    }
    v15 = P;
    v30 = *(_DWORD *)(a1 + 4068);
    v31 = *(_DWORD *)(a1 + 4064);
    v32 = *(_DWORD *)(a1 + 4060);
    v33 = *(_DWORD *)(a1 + 2684);
    LODWORD(v26) = *(_DWORD *)(a1 + 124);
    LODWORD(v24) = *(_DWORD *)(a1 + 120);
    v34 = *(_QWORD *)(a1 + 4024);
    LODWORD(v25) = *(_DWORD *)(a1 + 4056);
    if ( HIDWORD(v36) )
    {
      v1 = (const wchar_t *)P;
    }
    McTemplateK0wzqwwwwyjqxqqqqqqqqqqNR20mqNR23qNR25_EtwWriteTransfer(
      v20,
      v21,
      (const GUID *)(a1 + 4008),
      v23,
      (__int64)v50,
      v1,
      v18,
      v22,
      (__int64)v49,
      v21,
      (__int64)v48,
      v20,
      (__int64)v47,
      v19,
      (__int64)v46,
      (__int64)v53,
      a1 + 4008,
      (char)v25,
      v34,
      (char)v24,
      (char)v26,
      v33,
      v32,
      v31,
      v30,
      v29,
      v28,
      v27,
      SHIDWORD(v40),
      v16,
      (__int64)v45,
      (__int64)&v44,
      v52,
      44,
      (__int64)v43,
      v51,
      44,
      (__int64)v42);
  }
  else
  {
    v15 = P;
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'rtSK');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'rtSK');
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'rtSK');
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'rrAK');
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'rrAK');
  }
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 'rrAK');
  }
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 'rrAK');
  }
}
