/*
 * XREFs of ?v_GetIconResID@CCscUiCmdObject_Sync@@MEAAJPEAUIShellItemArray@@PEAIPEAW4SHSTOCKICONID@@@Z @ 0x180167250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscUiCmdObject_Sync::v_GetIconResID(
        CCscUiCmdObject_Sync *this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        enum SHSTOCKICONID *a4)
{
  __int64 result; // rax

  *a3 = 16739;
  result = 0LL;
  *a4 = SIID_DOCNOASSOC;
  return result;
}
