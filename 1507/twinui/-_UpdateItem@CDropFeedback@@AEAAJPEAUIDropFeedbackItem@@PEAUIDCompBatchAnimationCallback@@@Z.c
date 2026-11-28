/*
 * XREFs of ?_UpdateItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D7ED0
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D6660 (-UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z @ 0x1804D6A50 (-_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedback::_UpdateItem(
        CDropFeedback *this,
        struct IDropFeedbackItem *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  CDropFeedback *v3; // r15
  int v5; // eax
  int Item; // r13d
  bool v7; // r14
  int v8; // eax
  int v9; // eax
  struct IDropFeedbackItem *v10; // rbx
  int v11; // r12d
  int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rax
  double v16; // xmm0_8
  int v17; // r14d
  unsigned int v18; // esi
  __int64 v19; // rdi
  struct IDropFeedbackItem *v21; // [rsp+20h] [rbp-60h] BYREF
  struct IDCompBatchAnimationCallback *v22; // [rsp+28h] [rbp-58h] BYREF
  RECT rc; // [rsp+30h] [rbp-50h] BYREF
  RECT rc2; // [rsp+40h] [rbp-40h] BYREF
  RECT v25; // [rsp+50h] [rbp-30h] BYREF

  v3 = this;
  *(_QWORD *)&rc.left = this;
  v22 = a3;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v5 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 80LL))(a2);
  Item = CDropFeedback::_FindItem(v3, v5, &v21);
  if ( Item < 0 )
    goto LABEL_25;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 96LL))(a2);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( v8 > 1 )
  {
    if ( v8 == 2 )
    {
      v14 = *(_QWORD *)a2;
      *(_QWORD *)&rc.left = 0LL;
      *(_QWORD *)&rc.right = 0LL;
      (*(void (__fastcall **)(struct IDropFeedbackItem *, RECT *))(v14 + 120))(a2, &rc);
      v10 = v21;
      *(_QWORD *)&rc2.left = 0LL;
      *(_QWORD *)&rc2.right = 0LL;
      (*(void (__fastcall **)(struct IDropFeedbackItem *, RECT *))(*(_QWORD *)v21 + 120LL))(v21, &rc2);
      if ( IsRectEmpty(&rc) || EqualRect(&rc, &rc2) )
        goto LABEL_25;
      (*(void (__fastcall **)(struct IDropFeedbackItem *, RECT *))(*(_QWORD *)v10 + 128LL))(v10, &rc);
      goto LABEL_18;
    }
    if ( v8 != 3 )
      goto LABEL_25;
  }
  v9 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 104LL))(a2);
  v10 = v21;
  v11 = v9;
  v12 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)v21 + 104LL))(v21);
  v13 = v12 & 0x1E000 | v11;
  if ( v13 != v12 )
  {
    (*(void (__fastcall **)(struct IDropFeedbackItem *, _QWORD))(*(_QWORD *)v10 + 112LL))(v10, v13);
    v7 = ((v13 ^ v12) & 0xFFDFEECF) != 0;
  }
  v15 = *(_QWORD *)a2;
  *(_QWORD *)&rc2.left = 0LL;
  *(_QWORD *)&rc2.right = 0LL;
  (*(void (__fastcall **)(struct IDropFeedbackItem *, RECT *))(v15 + 120))(a2, &rc2);
  *(_QWORD *)&v25.left = 0LL;
  *(_QWORD *)&v25.right = 0LL;
  (*(void (__fastcall **)(struct IDropFeedbackItem *, RECT *))(*(_QWORD *)v10 + 120LL))(v10, &v25);
  if ( !IsRectEmpty(&rc2) && !EqualRect(&rc2, &v25) )
  {
    (*(void (__fastcall **)(struct IDropFeedbackItem *, RECT *))(*(_QWORD *)v10 + 128LL))(v10, &rc2);
    v7 = 1;
  }
  v16 = (*(double (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( v16 != (*(double (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)v10 + 144LL))(v10) )
  {
    (*(void (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)v10 + 136LL))(v10);
    v7 = 1;
  }
  if ( !v7 )
    goto LABEL_25;
  v3 = *(CDropFeedback **)&rc.left;
LABEL_18:
  Item = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *, struct IDCompBatchAnimationCallback *))(*(_QWORD *)v10 + 160LL))(
           v10,
           v22);
  if ( ((*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 104LL))(a2) & 8) != 0 )
  {
    v17 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 80LL))(a2);
    (*(void (__fastcall **)(_QWORD, struct IDCompBatchAnimationCallback **))(**((_QWORD **)v3 + 15) + 24LL))(
      *((_QWORD *)v3 + 15),
      &v22);
    v18 = 0;
    if ( (_DWORD)v22 )
    {
      while ( 1 )
      {
        v19 = *((_QWORD *)v3 + 15);
        *(_QWORD *)&rc.left = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc.left);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, RECT *))(*(_QWORD *)v19 + 32LL))(
               v19,
               v18,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &rc) >= 0
          && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&rc.left + 80LL))(*(_QWORD *)&rc.left) == v17 )
        {
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc.left);
        if ( ++v18 >= (unsigned int)v22 )
          goto LABEL_25;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rc.left + 184LL))(*(_QWORD *)&rc.left);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v3 + 15) + 48LL))(*((_QWORD *)v3 + 15), v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc.left);
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)Item;
}
