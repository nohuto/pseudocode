/*
 * XREFs of UserAddAtomToAtomTableEx
 * Callers:
 *     <none>
 * Callees:
 *     ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 *     SetLastNtError
 */

__int64 __fastcall UserAddAtomToAtomTableEx(struct _RTL_ATOM_TABLE *a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int32 v6; // ebx
  __int64 v7; // r8
  __int64 result; // rax
  RTL_ATOM v9[12]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 0;
  v6 = RtlAddAtomToAtomTableEx((__int64)a1, a2, (__int64)v9, a4);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741773 )
  {
    LkdForAtomAdditionFailure(a1, v6, v7);
    SetLastNtError(v6);
  }
  result = v9[0];
  if ( v9[0] )
  {
    if ( a3 )
    {
      RtlPinAtomInAtomTable(a1, v9[0]);
      return v9[0];
    }
  }
  return result;
}
