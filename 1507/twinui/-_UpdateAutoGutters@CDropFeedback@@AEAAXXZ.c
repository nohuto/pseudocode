/*
 * XREFs of ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ @ 0x1804D79E8
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D6660 (-UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CDropFeedback::_UpdateAutoGutters(CDropFeedback *this, __int64 a2, enum DEVICE_SCALE_FACTOR a3)
{
  int v4; // eax
  struct tagSIZE v5; // rdx
  int v6; // r12d
  unsigned int v7; // r13d
  __int64 v8; // rdi
  int v9; // eax
  int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // eax
  ImmersiveApplicationLayout *v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 18) - *((_DWORD *)this + 16);
  HIDWORD(v14) = *((_DWORD *)this + 19) - *((_DWORD *)this + 17);
  v5 = (struct tagSIZE)*((unsigned int *)this + 20);
  LODWORD(v14) = v4;
  v6 = ImmersiveApplicationLayout::ComputeGutterWidth(v14, v5, a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 136LL))(*((_QWORD *)this + 15));
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), &v16);
  v7 = 0;
  if ( v16 )
  {
    while ( 1 )
    {
      v8 = *((_QWORD *)this + 15);
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
             &v15) >= 0 )
        break;
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( ++v7 >= v16 )
        return;
    }
    v17 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 120LL))(v15, &v17);
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 104LL))(v15) & 0x100000) != 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 96LL))(v15);
      if ( !v9 || v9 == 3 )
      {
        v10 = 24576;
        goto LABEL_9;
      }
    }
    v10 = 0;
LABEL_9:
    if ( v9 == 1 )
    {
      if ( v7 )
      {
        v14 = 0LL;
        v11 = *((_QWORD *)this + 15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v11 + 32LL))(
               v11,
               v7 - 1,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &v14) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(ImmersiveApplicationLayout *))(*(_QWORD *)v14 + 96LL))(v14) == 1
            || (v18 = 0LL,
                (*(void (__fastcall **)(ImmersiveApplicationLayout *, __int128 *))(*(_QWORD *)v14 + 120LL))(v14, &v18),
                v6 + DWORD2(v18) != (_DWORD)v17) )
          {
            v10 |= 0x2000u;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      else if ( (int)v17 > *((_DWORD *)this + 16) )
      {
        v10 |= 0x2000u;
      }
      if ( v7 + 1 >= v16 )
      {
        if ( SDWORD2(v17) < *((_DWORD *)this + 18) )
          v10 |= 0x4000u;
      }
      else
      {
        v14 = 0LL;
        v12 = *((_QWORD *)this + 15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v12 + 32LL))(
               v12,
               v7 + 1,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &v14) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(ImmersiveApplicationLayout *))(*(_QWORD *)v14 + 96LL))(v14) == 1
            || (v18 = 0LL,
                (*(void (__fastcall **)(ImmersiveApplicationLayout *, __int128 *))(*(_QWORD *)v14 + 120LL))(v14, &v18),
                (_DWORD)v18 - v6 != DWORD2(v17)) )
          {
            v10 |= 0x4000u;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    else if ( !v9 || v9 == 3 )
    {
      if ( (*(double (__fastcall **)(__int64))(*(_QWORD *)v15 + 144LL))(v15) == 0.0 )
      {
        v10 = 98304;
      }
      else
      {
        if ( !v7 && (int)v17 <= *((_DWORD *)this + 16) )
        {
          v10 &= ~0x2000u;
          if ( *((_BYTE *)this + 116) )
            v10 |= 0x8000u;
        }
        if ( v7 == v16 - 1 && SDWORD2(v17) >= *((_DWORD *)this + 18) )
        {
          v10 &= ~0x4000u;
          if ( *((_BYTE *)this + 116) )
            v10 |= 0x10000u;
        }
      }
    }
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 104LL))(v15);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 112LL))(v15, v10 & 0x1E000 | v13 & 0xFFFE1FFF);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 184LL))(v15);
    goto LABEL_39;
  }
}
