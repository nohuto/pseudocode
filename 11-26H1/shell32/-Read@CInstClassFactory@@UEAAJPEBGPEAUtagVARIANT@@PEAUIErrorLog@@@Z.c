/*
 * XREFs of ?Read@CInstClassFactory@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1802F71A0
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CInstClassFactory::Read(
        CInstClassFactory *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  HRESULT result; // eax

  if ( !StrCmpICW(L"THIS.CLSID", a2) )
    return InitVariantFromBuffer((char *)this + 32, 0x10u, a3);
  if ( !_((_QWORD *)this + 6, &CLSID_FolderShortcut) )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(**((_QWORD **)this + 8) + 24LL))(
             *((_QWORD *)this + 8),
             a2,
             a3,
             a4);
  result = StrCmpICW(L"ShellLinkDataFlags", a2);
  if ( result )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(**((_QWORD **)this + 8) + 24LL))(
             *((_QWORD *)this + 8),
             a2,
             a3,
             a4);
  a3->vt = 19;
  a3->lVal = 0x8000;
  return result;
}
