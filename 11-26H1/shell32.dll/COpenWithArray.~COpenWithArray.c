/*
 * XREFs of ??1COpenWithArray@@QEAA@XZ
 * Callers:
 *     ??1COpenWithMenu@@MEAA@XZ
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     DPA_DestroyCallback
 */

void __fastcall COpenWithArray::~COpenWithArray(struct _DPA **this)
{
  struct _DPA *v2; // rcx

  if ( this )
  {
    v2 = *this;
    if ( v2 )
    {
      DPA_DestroyCallback(v2, COpenWithArray::_DeleteAppInfo, 0LL);
      *this = 0LL;
    }
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this);
}
