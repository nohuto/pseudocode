/*
 * XREFs of SHCreateStdEnumFmtEtc @ 0x1801E8970
 * Callers:
 *     CStdEnumFmt_Clone @ 0x1801E8820 (CStdEnumFmt_Clone.c)
 *     SHCreateStdEnumFmtEtcEx @ 0x1801E8A1C (SHCreateStdEnumFmtEtcEx.c)
 *     ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1803702E0 (-EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

HRESULT __stdcall SHCreateStdEnumFmtEtc(UINT cfmt, const FORMATETC afmt[], IEnumFORMATETC **ppenumFormatEtc)
{
  __int64 v3; // rsi
  UINT v6; // eax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  HRESULT v9; // ebx
  IEnumFORMATETC *v10; // rdi

  v3 = cfmt;
  if ( cfmt )
    v6 = cfmt - 1;
  else
    v6 = 0;
  v8 = v6;
  v7 = 32LL * v6;
  if ( is_mul_ok(v8, 0x20uLL) )
  {
    v9 = 0;
  }
  else
  {
    v7 = -1LL;
    v9 = -2147024362;
  }
  *ppenumFormatEtc = 0LL;
  if ( v9 >= 0 )
  {
    if ( v7 >= 0xFFFFFFFFFFFFFFC8uLL )
    {
      return -2147024362;
    }
    else
    {
      v10 = (IEnumFORMATETC *)LocalAlloc(0x40u, v7 + 56);
      if ( v10 )
      {
        LODWORD(v10[1].lpVtbl) = 1;
        v10->lpVtbl = (struct IEnumFORMATETCVtbl *)c_CStdEnumFmtVtbl;
        v9 = 0;
        LODWORD(v10[2].lpVtbl) = v3;
        memcpy_0(&v10[3], afmt, 32 * v3);
        *ppenumFormatEtc = v10;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v9;
}
