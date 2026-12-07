/*
 * XREFs of UserAddAtomToAtomTable
 * Callers:
 *     UserAddAtom
 * Callees:
 *     ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 *     SetLastNtError
 */

__int64 __fastcall UserAddAtomToAtomTable(struct _RTL_ATOM_TABLE *a1, WCHAR *a2, int a3)
{
  unsigned __int32 v5; // ebx
  __int64 v6; // r8
  __int64 result; // rax
  USHORT v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  v5 = RtlAddAtomToAtomTable(a1, a2, &v8);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741773 )
  {
    LkdForAtomAdditionFailure(a1, v5, v6);
    SetLastNtError(v5);
  }
  result = v8;
  if ( v8 )
  {
    if ( a3 )
    {
      RtlPinAtomInAtomTable(a1, v8);
      return v8;
    }
  }
  return result;
}
