/*
 * XREFs of IvtUpdateScalableModeContextEntry
 * Callers:
 *     IvtConfigureAts
 *     IvtSetDevicePasidTable
 *     IvtUpdateScalableModeTranslationStructures
 * Callees:
 *     __security_check_cookie
 *     IvtBuildScalableModeContextEntry
 *     IvtInvalidateScalableModeContextEntry
 */

__int64 __fastcall IvtUpdateScalableModeContextEntry(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v12; // r8d
  __int64 v14; // r10
  unsigned int v15; // eax
  bool v16; // zf
  unsigned __int64 v17; // rcx
  char v18; // bp
  bool v19; // r11
  unsigned __int8 v20; // r9
  volatile signed __int64 *v21; // rdi
  __int64 v22; // rcx
  char v23; // r8
  char v24; // si
  char v25; // r10
  __int64 v26; // r9
  __int128 v27; // rax
  int v28; // r8d
  __int128 v29; // rt0
  unsigned __int8 v30; // tt
  int v32; // [rsp+20h] [rbp-88h]
  _OWORD v33[2]; // [rsp+40h] [rbp-68h] BYREF

  v12 = *a2;
  v14 = *(_QWORD *)(a1 + 32);
  v15 = 2 * (*a2 >> 8);
  v16 = *(_BYTE *)(a1 + 320) == 0;
  memset(v33, 0, sizeof(v33));
  v17 = v15;
  if ( !v16 )
  {
    v17 = ((v12 & 0x80u) != 0) | (unsigned __int64)v15;
  }
  v18 = 0;
  v19 = a4 == 1;
  if ( a5 == 1 || (v20 = 0, a5 == 2) )
  {
    v20 = 1;
  }
  v21 = (volatile signed __int64 *)(*(_QWORD *)(v14 + 8 * v17) + 32 * (v12 & 7 | (8LL * ((v12 >> 3) & 0xF))));
  v22 = *v21;
  if ( (*v21 & 1) == 0 || a8 )
  {
    v24 = 0;
    v23 = a4 == 1;
  }
  else
  {
    v23 = v19;
    v24 = 1;
    v25 = (v22 & 4) != 0;
    if ( !a4 )
    {
      v23 = (v22 & 4) != 0;
    }
    v22 = (v22 & 8) != 0;
    if ( a5 )
    {
      v22 = v20;
    }
    v20 = v22;
    if ( v23 != v25 || v25 )
    {
      v18 = 1;
    }
  }
  IvtBuildScalableModeContextEntry(v22, a3, v23, v20, v32, (unsigned __int64 *)v33);
  *(_QWORD *)&v27 = a2[1];
  v28 = 1 << a2[1];
  if ( v28 )
  {
    v26 = 32LL * (unsigned int)(1 << (3 - v27));
    do
    {
      v27 = *(_OWORD *)v21;
      do
      {
        v29 = v27;
        v30 = _InterlockedCompareExchange128(
                v21,
                *((signed __int64 *)&v33[0] + 1),
                *(signed __int64 *)&v33[0],
                (signed __int64 *)&v29);
        v27 = v29;
      }
      while ( !v30 );
      v21 = (volatile signed __int64 *)((char *)v21 + v26);
      --v28;
    }
    while ( v28 );
  }
  if ( v24 )
  {
    *(_QWORD *)&v27 = IvtInvalidateScalableModeContextEntry(a1, a2, a9, v26, v18);
  }
  return v27;
}
