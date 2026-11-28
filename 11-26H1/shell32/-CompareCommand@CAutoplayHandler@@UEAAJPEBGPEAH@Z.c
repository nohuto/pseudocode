/*
 * XREFs of ?CompareCommand@CAutoplayHandler@@UEAAJPEBGPEAH@Z @ 0x1804209D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::CompareCommand(CAutoplayHandler *this, const unsigned __int16 *a2, int *a3)
{
  const WCHAR *v5; // rdx

  v5 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( !a2 )
  {
    if ( !v5 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( !v5 )
  {
LABEL_6:
    LODWORD(a2) = 1;
    goto LABEL_7;
  }
  LODWORD(a2) = StrCmpIW(a2, v5);
LABEL_7:
  *a3 = (int)a2;
  return 0LL;
}
