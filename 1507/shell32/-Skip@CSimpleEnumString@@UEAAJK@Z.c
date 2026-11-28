/*
 * XREFs of ?Skip@CSimpleEnumString@@UEAAJK@Z @ 0x1805810E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleEnumString::Skip(CSimpleEnumString *this, unsigned int a2)
{
  unsigned __int64 v2; // rdx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 2) + a2;
  if ( v2 < *((_QWORD *)this + 2) )
    return 2147942934LL;
  if ( v2 > *((_QWORD *)this + 4) )
  {
    v2 = *((_QWORD *)this + 4);
    result = 1LL;
  }
  else
  {
    result = 0LL;
  }
  *((_QWORD *)this + 2) = v2;
  return result;
}
