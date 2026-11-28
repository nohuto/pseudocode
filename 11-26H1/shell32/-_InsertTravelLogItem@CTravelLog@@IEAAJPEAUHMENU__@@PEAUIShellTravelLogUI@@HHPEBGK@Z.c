/*
 * XREFs of ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x1800A5994
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x1800A5A4C (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::_InsertTravelLogItem(
        CTravelLog *this,
        HMENU a2,
        struct IShellTravelLogUI *a3,
        UINT a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  const WCHAR *lpNewItem; // rax
  WCHAR *v11; // rdi
  unsigned int v12; // ebx

  lpNewItem = SHFixAmpersands(a6);
  v11 = (WCHAR *)lpNewItem;
  if ( lpNewItem )
  {
    if ( a3 )
    {
      v12 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)a3 + 32LL))(
              a3,
              a5,
              lpNewItem,
              a7);
    }
    else
    {
      v12 = -2147467259;
      if ( a2 )
      {
        InsertMenuW(a2, a4, (8 * (a7 & 1)) | 0x400, (int)a5, lpNewItem);
        v12 = 0;
      }
    }
    LocalFree(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
