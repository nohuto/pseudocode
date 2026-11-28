/*
 * XREFs of ?Initialize@CExplorerCommandOverIContextMenu@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802DBE10
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x18001AD4C (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CExplorerCommandOverIContextMenu::Initialize(
        CExplorerCommandOverIContextMenu *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT result; // eax
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rsi
  __int64 v7; // r14
  CExplorerCommandStateOverIContextMenu *v8; // rbx
  int v9; // eax
  char v10; // si
  __int128 v11; // xmm6

  result = *((_BYTE *)this + 40) == 0 ? 0x80004005 : 0;
  if ( a3 && !*((_BYTE *)this + 40) )
  {
    result = PSPropertyBag_ReadGUID(a3, L"MenuId", (GUID *)((char *)this + 8));
    if ( result >= 0 )
    {
      v5 = (CExplorerCommandStateOverIContextMenu *)operator new(
                                                      (DirectUI *)0x78,
                                                      (const struct std::nothrow_t *)&std::nothrow);
      if ( v5 )
        v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5);
      else
        v6 = 0LL;
      v7 = *((_QWORD *)this + 6);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(*((_QWORD *)this + 6));
      *((_QWORD *)this + 6) = v6;
      v8 = v6;
      if ( v6 )
      {
        v9 = *((_DWORD *)v6 + 28);
        v10 = 1;
        v11 = *(_OWORD *)((char *)this + 8);
        result = v9 == 0 ? 0x80004005 : 0;
        if ( !*((_DWORD *)v8 + 28) )
        {
          CoTaskMemFree(*((LPVOID *)v8 + 13));
          *((_QWORD *)v8 + 13) = 0LL;
          result = 0;
          *((_DWORD *)v8 + 28) = 1;
          *(_OWORD *)((char *)v8 + 88) = v11;
        }
        if ( result >= 0 )
          goto LABEL_15;
      }
      else
      {
        result = -2147024882;
      }
    }
    v10 = 0;
LABEL_15:
    *((_BYTE *)this + 40) = v10;
  }
  return result;
}
