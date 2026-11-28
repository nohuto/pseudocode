/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180032058
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180032114 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x180217450 (-GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180031FF4 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180032028 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 */

__int64 __fastcall CAppPathReader::GetStringValue(HKEY *this, const unsigned __int16 *a2, unsigned __int16 *a3, int a4)
{
  int v6; // ebp
  __int64 result; // rax

  v6 = (int)a2;
  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( (int)result >= 0 )
    result = SHRegGetStringExW((unsigned int)*this, 0, v6, 2, (__int64)a3, a4);
  if ( (_DWORD)result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( (int)result >= 0 )
      return SHRegGetStringExW((unsigned int)this[2], 0, v6, 2, (__int64)a3, a4);
  }
  return result;
}
