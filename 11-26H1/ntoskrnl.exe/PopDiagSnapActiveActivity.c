/*
 * XREFs of PopDiagSnapActiveActivity
 * Callers:
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalZoneActiveActivity
 * Callees:
 *     <none>
 */

char __fastcall PopDiagSnapActiveActivity(__int64 a1, _DWORD *a2, _BYTE *a3, __int64 a4)
{
  char v4; // r11
  __int64 v5; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int128 v15; // rax
  char result; // al

  v4 = 0;
  v5 = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    do
    {
      v9 = *(_QWORD *)(a1 + 8 * v5 + 440);
      v10 = *(_QWORD *)(a1 + 8 * v5 + 360);
      *(_QWORD *)(a1 + 8 * v5 + 360) = v9;
      v11 = (v10 - v9) / 0x989680uLL;
      *(_DWORD *)(a4 + 4 * v5) = v11;
      v12 = *(unsigned __int8 *)(a1 + 1);
      if ( (_DWORD)v11 )
      {
        v4 = 1;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v12 );
  }
  else
  {
    LOBYTE(v12) = 0;
  }
  v13 = *(_QWORD *)(a1 + 528);
  v14 = *(_QWORD *)(a1 + 520) - v13;
  *(_QWORD *)(a1 + 520) = v13;
  v15 = v14 * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
  *a3 = v12;
  result = v4;
  *a2 = *((_QWORD *)&v15 + 1) >> 23;
  return result;
}
