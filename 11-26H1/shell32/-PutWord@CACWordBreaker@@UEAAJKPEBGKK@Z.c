/*
 * XREFs of ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x1804CC860
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CACWordBreaker::PutWord(HDPA *this, __int64 a2, const unsigned __int16 *a3)
{
  int appended; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF

  pv[0] = 0LL;
  appended = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, (unsigned int)a2, v6, pv);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                 this + 3,
                 pv[0]);
    if ( appended < 0 )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)appended;
}
