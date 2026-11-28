/*
 * XREFs of ??$MakeAndInitialize@VInputEaterElement@@V1@AEAPEAUIInputEaterElementNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVInputEaterElement@@AEAPEAUIInputEaterElementNotifications@@@Z @ 0x1800A63FC
 * Callers:
 *     ?InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A635C (-InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A64DC (-InternalRelease@-$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0InputEaterElement@@QEAA@XZ @ 0x1800A6680 (--0InputEaterElement@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InputEaterElement,InputEaterElement,IInputEaterElementNotifications * &>(
        InputEaterElement **a1,
        __int64 *a2)
{
  unsigned int v2; // esi
  InputEaterElement *v5; // rax
  InputEaterElement *v6; // rax
  __int64 v7; // rdi
  InputEaterElement *v8; // r14
  __int64 v9; // rbx
  InputEaterElement *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = (InputEaterElement *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = InputEaterElement::InputEaterElement(v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    if ( *((_QWORD *)v6 + 26) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v9 = *((_QWORD *)v8 + 26);
      *((_QWORD *)v8 + 26) = v7;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v8 )
      (*(void (__fastcall **)(InputEaterElement *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<InputEaterElement>::InternalRelease(&v11);
  return v2;
}
