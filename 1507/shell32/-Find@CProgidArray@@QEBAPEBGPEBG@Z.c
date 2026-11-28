/*
 * XREFs of ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x1800323E8
 * Callers:
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x180005A04 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800325A4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CProgidArray::Find(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx

  v2 = 0LL;
  v5 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v5), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 1) )
        return (const unsigned __int16 *)v2;
    }
    return *(const unsigned __int16 **)(*(_QWORD *)this + 8 * v5);
  }
  return (const unsigned __int16 *)v2;
}
