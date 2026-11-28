/*
 * XREFs of ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x18023ABB8
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x180239B6C (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z @ 0x18023A710 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z.c)
 */

__int16 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::Read<short>(unsigned int *a1, _WORD *a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // r8
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  char *v8; // r8
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // ax
  __int16 v12; // dx
  __int16 result; // ax
  unsigned __int16 v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1[6];
  v3 = a1[4];
  v14 = 0;
  if ( v3 <= v2 + 2 )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>((bond::InputBuffer *)a1, &v14);
    v10 = v14;
  }
  else
  {
    v6 = *(_QWORD *)a1;
    v7 = *(char *)(*(_QWORD *)a1 + v2);
    v8 = (char *)(v2 + v6 + 1);
    v9 = v7 & 0x7F;
    v10 = v9;
    if ( v7 >= 0x80u )
    {
      v11 = *v8++;
      v10 = v9 | ((v11 & 0x7F) << 7);
      if ( v11 >= 0x80u )
      {
        v12 = *v8;
        LODWORD(v8) = (_DWORD)v8 + 1;
        v10 = v9 | ((v11 & 0x7F) << 7) | (v12 << 14);
      }
    }
    a1[6] = (_DWORD)v8 - *a1;
  }
  result = -(v10 & 1) ^ (v10 >> 1);
  *a2 = result;
  return result;
}
