/*
 * XREFs of ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x1800A2108
 * Callers:
 *     ?LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800A205C (-LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A21F8 (-InternalRelease@-$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0LightDismissElement@@QEAA@XZ @ 0x1800A23F4 (--0LightDismissElement@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LightDismissElement,LightDismissElement,ILightDismissElementHost * &,unsigned int &>(
        LightDismissElement **a1,
        __int64 *a2,
        int *a3)
{
  unsigned int v3; // esi
  LightDismissElement *v7; // rax
  LightDismissElement *v8; // rax
  __int64 v9; // rdi
  LightDismissElement *v10; // r14
  int v11; // ebp
  __int64 v12; // rbx
  LightDismissElement *v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v7 = (LightDismissElement *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = LightDismissElement::LightDismissElement(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v14 = v8;
    if ( *((_QWORD *)v8 + 26) != v9 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v12 = *((_QWORD *)v10 + 26);
      *((_QWORD *)v10 + 26) = v9;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    *((_DWORD *)v10 + 54) = v11;
    (*(void (__fastcall **)(LightDismissElement *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<LightDismissElement>::InternalRelease(&v14);
  return v3;
}
