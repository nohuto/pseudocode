/*
 * XREFs of MiRescanPagefileBitmaps
 * Callers:
 *     MiFindFreePageFileSpace
 * Callees:
 *     MiInitializePagefileBitmapsCache
 *     MiRescanPageFileBitmapPortion
 *     RtlFindNextClearRunUlong
 */

__int64 __fastcall MiRescanPagefileBitmaps(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rbx
  __int64 v4; // r8
  unsigned int NextClearRunUlong; // eax
  __int64 v6; // r15
  __int64 v7; // r8
  unsigned int v8; // r14d
  __int64 result; // rax
  unsigned int v10[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h]
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  v10[1] = 0;
  v12 = 0;
  MiInitializePagefileBitmapsCache(a1);
  v3 = *(_QWORD *)(a1 + 144);
  v10[0] = *(_DWORD *)a1;
  v11 = *(_QWORD *)(v1 + 32);
  v13 = v3;
  NextClearRunUlong = RtlFindNextClearRunUlong(v10, 0, v4, 0xFFFFFFFF, (int *)&v12);
  if ( NextClearRunUlong )
  {
    v6 = v1 + 8;
    do
    {
      v7 = v12;
      v8 = v12 + NextClearRunUlong;
      if ( NextClearRunUlong > *(_DWORD *)(v3 + 52) )
      {
        MiRescanPageFileBitmapPortion(a1, v6, v12, NextClearRunUlong, &v13);
        v3 = v13;
      }
      NextClearRunUlong = RtlFindNextClearRunUlong(v10, v8, v7, 0xFFFFFFFF, (int *)&v12);
    }
    while ( NextClearRunUlong );
  }
  if ( *(_QWORD *)(a1 + 144) == a1 + 144 )
  {
    result = *(unsigned int *)(v3 + 52);
  }
  else
  {
    result = 0LL;
  }
  *(_DWORD *)(a1 + 108) = result;
  return result;
}
