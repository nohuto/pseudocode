/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 * Callers:
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z
 */

int __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  int result; // eax

  result = *((_DWORD *)this + 6);
  if ( result == -1 )
  {
    result = CAppPathReader::_PathToAppPathKeyHandle(
               (LPCWSTR *)this,
               (unsigned __int16 *)0xFFFFFFFF80000002LL,
               (HKEY *)this + 2);
    *((_DWORD *)this + 6) = result;
  }
  return result;
}
