/*
 * XREFs of ?Open@CInputSink@@UEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputSink::Open(CInputSink *this, struct _WIN32_OPENMETHOD_PARAMETERS *a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx

  v3 = *((_QWORD *)a2 + 3);
  v4 = 0;
  if ( (!v3 || v3 != *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 71824))
    && *((_QWORD *)a2 + 3) != *((_QWORD *)this + 4) )
  {
    return (unsigned int)-1073741637;
  }
  return v4;
}
