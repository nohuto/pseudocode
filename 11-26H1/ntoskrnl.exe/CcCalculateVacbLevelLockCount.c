/*
 * XREFs of CcCalculateVacbLevelLockCount
 * Callers:
 *     CcExtendVacbArray
 * Callees:
 *     VacbLevelReference
 */

_DWORD *__fastcall CcCalculateVacbLevelLockCount(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // r9d
  __int64 *v6; // r10
  __int64 v7; // rax
  int v8; // r8d
  __int64 *v9; // rdx
  _DWORD *result; // rax
  int v11; // r9d
  __int64 v12; // rdx
  unsigned int v13; // r8d
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rdx

  v4 = 128;
  v5 = 0;
  v6 = (__int64 *)a2;
  do
  {
    v7 = *v6;
    v8 = v5 + 1;
    v9 = v6++;
    if ( !v7 )
    {
      v8 = v5;
    }
    v5 = v8;
    --v4;
  }
  while ( v4 );
  if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
  {
    v12 = v9[2] - 16;
    v13 = 0;
    do
    {
      v14 = *(_WORD *)v12 == 765;
      v15 = v5 + 1;
      v16 = *(_QWORD *)(v12 + 24);
      if ( !v14 )
      {
        v15 = v5;
      }
      v5 = v15;
      if ( !v14 )
      {
        ++v13;
      }
      v12 = v16 - 16;
    }
    while ( v13 <= 0x3F );
  }
  result = (_DWORD *)VacbLevelReference(a1, a2, 0);
  *result = v11;
  return result;
}
