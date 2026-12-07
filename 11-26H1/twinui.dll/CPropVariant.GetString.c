/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this == 31 )
  {
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  }
  result = &pszDefault;
  if ( *((_QWORD *)this + 1) )
  {
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  }
  return result;
}
