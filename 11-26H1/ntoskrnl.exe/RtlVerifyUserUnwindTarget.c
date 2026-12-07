/*
 * XREFs of RtlVerifyUserUnwindTarget
 * Callers:
 *     KiVerifyContextIpForUserCet
 * Callees:
 *     bsearch_s
 *     RtlGetImageBaseAndLoadConfig
 *     RtlpFindDynamicEHContinuationTarget
 */

__int64 __fastcall RtlVerifyUserUnwindTarget(const void *a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  __int64 v11; // rax
  unsigned int v12; // r8d
  const void *v13; // r10
  unsigned __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF
  int Key; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  Key = 0;
  result = RtlGetImageBaseAndLoadConfig(a1, &v14, &v15);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      *(_BYTE *)(a3 + 16) = 1;
      *(_QWORD *)a3 = v14;
      *(_QWORD *)(a3 + 8) = v15;
    }
    if ( v14 )
    {
      v10 = 0x10000;
      if ( a2 != 2 )
      {
        v10 = 0x400000;
      }
      v11 = 192LL;
      v12 = 192;
      if ( a2 != 2 )
      {
        v12 = 280;
        v11 = 280LL;
      }
      v7 = v11 + v15;
      v9 = 0x7FFFFFFF0000LL;
      if ( !v15 || *(_DWORD *)v15 < v12 || (v10 & *(_DWORD *)(v15 + 144)) == 0 )
      {
        return 0LL;
      }
      if ( a2 == 2 )
      {
        v8 = *(_QWORD *)(v15 + 184);
        if ( v8 >= 0xFFFFFFFF )
        {
          return 3221225621LL;
        }
        v13 = *(const void **)(v15 + 176);
      }
      else
      {
        v13 = *(const void **)(v15 + 264);
        if ( (unsigned __int64)v13 <= v14 )
        {
          return 0LL;
        }
        v8 = *(_QWORD *)(v15 + 272);
        if ( v8 >= 0xFFFFFFFF )
        {
          return 3221225621LL;
        }
      }
      if ( v8 )
      {
        Key = (_DWORD)a1 - v14;
        if ( v8 > 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)((*(_DWORD *)(v15 + 144) >> 28) + 4) )
        {
          return 3221225621LL;
        }
        if ( bsearch_s(&Key, v13, v8, (unsigned int)((*(_DWORD *)(v15 + 144) >> 28) + 4), RtlpTargetCompare, 0LL) )
        {
          return 0LL;
        }
      }
    }
    if ( a2 )
    {
      return 3221227018LL;
    }
    else
    {
      return !RtlpFindDynamicEHContinuationTarget((unsigned __int64)a1, v7, v8, (struct _KLOCK_ENTRIES *)v9)
           ? 0xC000060A
           : 0;
    }
  }
  return result;
}
