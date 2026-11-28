/*
 * XREFs of GetDesktopDPI @ 0x18029CE28
 * Callers:
 *     ?_FixIMECandidateListLeftAlignment@CAppsSearchBox@@AEAAJXZ @ 0x18029D58C (-_FixIMECandidateListLeftAlignment@CAppsSearchBox@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 GetDesktopDPI()
{
  __int64 result; // rax
  HDC DC; // rax
  HDC v2; // rbx

  result = (unsigned int)dword_18073162C;
  if ( !dword_18073162C )
  {
    DC = GetDC(0LL);
    v2 = DC;
    if ( DC )
    {
      dword_18073162C = GetDeviceCaps(DC, 88);
      ReleaseDC(0LL, v2);
      return (unsigned int)dword_18073162C;
    }
    else
    {
      result = 96LL;
      dword_18073162C = 96;
    }
  }
  return result;
}
