/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180014120
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x180013FFC (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18023BDE0 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x18023C9F0 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, LPCWCH *a3)
{
  unsigned int v3; // ebx
  int IconPath; // edi
  int v7; // edx
  COpenCommand *v8; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v10 = 0LL;
  if ( (int)COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v10) < 0 )
    goto LABEL_2;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  IconPath = _GetIconPath(v10, (unsigned __int16 **)&lpString1);
  if ( IconPath >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 || PathIsNetworkPathW(lpString1) )
    {
      IconPath = -2147467263;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
           || COpenCommand::_IsAutoRunApplicationIcon(v8, v10, lpString1) )
    {
      IconPath = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v8, v7, (unsigned int)L"imageres.dll,-15", 16);
    }
    else
    {
      *a3 = lpString1;
      lpString1 = 0LL;
    }
  }
  CoTaskMemFree((LPVOID)lpString1);
  if ( IconPath < 0 )
LABEL_2:
    v3 = -2147467263;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  return v3;
}
