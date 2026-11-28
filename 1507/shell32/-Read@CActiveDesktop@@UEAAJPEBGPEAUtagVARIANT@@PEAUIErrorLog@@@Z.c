/*
 * XREFs of ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804A5FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x18013751C (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 */

__int64 __fastcall CActiveDesktop::Read(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  unsigned int v7; // edi
  bool v8; // zf
  BOOL v9; // edi
  SHORT v10; // ax

  v7 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = -2147467259;
    if ( StrCmpICW(a2, L"IgnorePolicies") )
    {
      if ( StrCmpICW(a2, L"TSConnectEvent") )
        return v7;
      v9 = 1;
      if ( !(unsigned int)IsTSPerfFlagEnabled(0) )
        v9 = IsTSPerfFlagEnabled(1) != 0;
      v8 = !v9;
      a3->vt = 11;
    }
    else
    {
      a3->vt = 11;
      v8 = *((_DWORD *)this + 277) == 0;
    }
    if ( v8 )
      v10 = 0;
    else
      v10 = -1;
    v7 = 0;
    a3->iVal = v10;
  }
  return v7;
}
