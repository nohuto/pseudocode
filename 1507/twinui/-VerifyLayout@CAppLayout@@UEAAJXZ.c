/*
 * XREFs of ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180574660
 * Callers:
 *     ?VerifyLayout@CAppLayout@@W7EAAJXZ @ 0x180160F70 (-VerifyLayout@CAppLayout@@W7EAAJXZ.c)
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x180574B04 (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180573620 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 */

__int64 __fastcall CAppLayout::VerifyLayout(_RTL_CRITICAL_SECTION *this)
{
  CAppLayout *v1; // r14
  int v2; // eax
  unsigned __int64 v3; // r12
  int v4; // esi
  unsigned __int64 v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // r13
  unsigned int v8; // r13d
  unsigned __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  LPCRITICAL_SECTION v17; // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+30h] [rbp-40h]
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21[2]; // [rsp+58h] [rbp-18h] BYREF

  v1 = (CAppLayout *)this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v17 = this;
  v2 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  v3 = *((_QWORD *)v1 + 15);
  v4 = 0;
  v18 = v2;
  if ( !v3 )
    goto LABEL_16;
  v5 = 1LL;
  v6 = 0LL;
  *(_QWORD *)&v19 = 1LL;
  *(_QWORD *)&v20 = 0LL;
  do
  {
    if ( v4 < 0 )
      goto LABEL_44;
    v21[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v6 + *((_QWORD *)v1 + 14)))(
           *(_QWORD *)(v6 + *((_QWORD *)v1 + 14)),
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           v21);
    if ( v4 >= 0 )
    {
      v7 = v5;
      if ( v5 < v3 )
      {
        do
        {
          if ( v4 < 0 )
            break;
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
          v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)v1 + 14) + 8 * v7))(
                 *(_QWORD *)(*((_QWORD *)v1 + 14) + 8 * v7),
                 &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                 &v16);
          if ( v4 >= 0 && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v21[0] + 88LL))(v21[0], v16) )
            v4 = -2147319767;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
          ++v7;
        }
        while ( v7 < v3 );
        v5 = v19;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21);
    ++v5;
    v6 = v20 + 8;
    *(_QWORD *)&v19 = v5;
    *(_QWORD *)&v20 = v20 + 8;
  }
  while ( v5 - 1 < v3 );
  if ( v4 >= 0 )
  {
LABEL_16:
    v8 = *((_DWORD *)v1 + 18);
    v9 = 0LL;
    for ( LODWORD(v16) = CAppLayout::GetItemCountOfType((__int64)v1, 2); v9 < v3; ++v9 )
    {
      if ( v4 < 0 )
        goto LABEL_44;
      v10 = *((_QWORD *)v1 + 14);
      v19 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v10 + 8 * v9) + 48LL))(
        *(_QWORD *)(v10 + 8 * v9),
        0LL,
        &v19);
      if ( (_QWORD)v19 != __PAIR64__(*((_DWORD *)v1 + 19), v8)
        || HIDWORD(v19) != *((_DWORD *)v1 + 21)
        || SDWORD2(v19) > *((_DWORD *)v1 + 20) )
      {
        v4 = -2147319767;
      }
      if ( v4 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v1 + 14) + 8 * v9) + 24LL))(*(_QWORD *)(*((_QWORD *)v1 + 14) + 8 * v9)) == 1 )
        {
          v11 = *((_QWORD *)v1 + 14);
          v20 = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v11 + 8 * v9) + 48LL))(
            *(_QWORD *)(v11 + 8 * v9),
            1LL,
            &v20);
          if ( (int)v20 < (int)v19
            || SDWORD1(v20) < SDWORD1(v19)
            || SDWORD2(v20) > SDWORD2(v19)
            || SHIDWORD(v20) > SHIDWORD(v19) )
          {
            v4 = -2147319767;
          }
        }
        if ( v4 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v1 + 14) + 8 * v9) + 24LL))(*(_QWORD *)(*((_QWORD *)v1 + 14) + 8 * v9));
          if ( (_DWORD)v16 && (v12 == 1 || v12 == 4) && (v9 & 1) != 0 )
            goto LABEL_36;
          if ( v12 != 2 )
          {
            if ( v12 == 4 )
            {
              v13 = *((_QWORD *)v1 + 14);
              v21[0] = 0LL;
              v21[1] = 0LL;
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(v13 + 8 * v9) + 48LL))(
                *(_QWORD *)(v13 + 8 * v9),
                0LL,
                v21);
            }
            goto LABEL_39;
          }
          if ( (v9 & 1) == 0 )
LABEL_36:
            v4 = -2147319767;
        }
      }
LABEL_39:
      v8 = DWORD2(v19);
    }
    if ( v4 >= 0 )
    {
      if ( v3 )
      {
        v14 = *((_QWORD *)v1 + 14);
        v19 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v14 + 8 * v3 - 8) + 48LL))(
          *(_QWORD *)(v14 + 8 * v3 - 8),
          0LL,
          &v19);
        if ( DWORD2(v19) != *((_DWORD *)v1 + 20) )
          v4 = -2147319767;
      }
    }
  }
LABEL_44:
  CThreadUseDetector::~CThreadUseDetector(&v17);
  return (unsigned int)v4;
}
