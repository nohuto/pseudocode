/*
 * XREFs of _GetActivationError @ 0x1801C99BC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8EF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x1801C9614 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  int v9; // edi
  __int64 v10; // rsi
  const WCHAR *v11; // r8
  int v12; // eax

  *a4 = 0LL;
  v5 = 0;
  v9 = -2147467259;
  do
  {
    if ( v5 >= 0x15 )
      break;
    v10 = 120LL * v5;
    if ( *(_DWORD *)((char *)&unk_18072A3F0 + v10) == a1 )
    {
      v11 = *(const WCHAR **)((char *)&unk_18072A3F0 + v10 + 8);
      if ( !v11 || a3 && CompareStringOrdinal(a3, -1, v11, -1, 1) == 2 )
      {
        v12 = *(_DWORD *)((char *)&unk_18072A3F0 + v10 + 4);
        if ( !v12 || a2 == v12 )
        {
          v9 = 0;
          *a4 = (char *)&unk_18072A3F0 + v10;
        }
      }
    }
    ++v5;
  }
  while ( v9 < 0 );
  return (unsigned int)v9;
}
