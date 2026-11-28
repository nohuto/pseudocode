/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackUIElement@@UIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@Z @ 0x18026B7B0
 * Callers:
 *     ?RuntimeClassInitialize@CFeedbackUIController@@QEAAJXZ @ 0x18026B5C0 (-RuntimeClassInitialize@CFeedbackUIController@@QEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFeedbackUIElement@@QEAA@XZ @ 0x18026B898 (--0CFeedbackUIElement@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeedbackUIElement,IFeedbackUIElement,IFeedbackUIController * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CFeedbackUIElement *v4; // rbx
  void *v5; // rax
  CFeedbackUIElement *v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rsi
  unsigned int v9; // esi
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v6 = CFeedbackUIElement::CFeedbackUIElement((CFeedbackUIElement *)v5);
    v11 = 0LL;
    v4 = v6;
    v7 = *a2;
    v8 = *((_QWORD *)v6 + 5);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *((_QWORD *)v4 + 5) = v7;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    v9 = (**(__int64 (__fastcall ***)(CFeedbackUIElement *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_efb5a70c_eeff_483e_9962_01d8856943cc,
           a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
    (*(void (__fastcall **)(CFeedbackUIElement *))(*(_QWORD *)v4 + 16LL))(v4);
  return v9;
}
