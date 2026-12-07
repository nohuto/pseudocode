/*
 * XREFs of KsepDbGetShimInfo
 * Callers:
 *     KsepEngineGetShimsFromRegistry
 * Callees:
 *     KsepDbFreeDriverShims
 *     KsepDbGetSdbString
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     memcmp
 *     SdbFindFirstTag
 *     SdbGetKShimTagRef
 *     SdbReadDWORDTag
 *     SdbReadGUIDTag
 *     SdbTagRefToTagID
 */

__int64 __fastcall KsepDbGetShimInfo(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  _OWORD *Paged; // rbx
  __int64 v4; // rsi
  int v5; // eax
  __int64 *v6; // r13
  int SdbString; // edi
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int KShimTagRef; // eax
  _RTL_RUN_ONCE *v12; // r15
  unsigned int FirstTag; // eax
  __int128 v14; // xmm7
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // eax
  int DWORDTag; // eax
  __int64 i; // r8
  __int64 v20; // rdx
  _RTL_RUN_ONCE *v22; // [rsp+20h] [rbp-60h] BYREF
  __int128 Buf1; // [rsp+30h] [rbp-50h] BYREF
  __int128 Buf2; // [rsp+40h] [rbp-40h] BYREF
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+D0h] [rbp+50h] BYREF
  __int64 *v28; // [rsp+D8h] [rbp+58h] BYREF

  v2 = a1;
  Paged = 0LL;
  Buf2 = 0LL;
  v4 = a2;
  v27 = 0;
  v22 = 0LL;
  v28 = 0LL;
  v5 = KseShimDatabaseOpen(&v28);
  v6 = v28;
  SdbString = v5;
  if ( v5 >= 0 )
  {
    Paged = KsepPoolAllocatePaged(80 * v4);
    SdbString = -1073741275;
    v8 = *v6;
    v9 = 0LL;
    v28 = (__int64 *)*v6;
    while ( (unsigned int)v9 < (unsigned int)v4 )
    {
      v10 = 5 * v9;
      KShimTagRef = SdbGetKShimTagRef(v8, *(const WCHAR **)(v2 + 80 * v9 + 24));
      if ( !KShimTagRef )
      {
        goto LABEL_15;
      }
      if ( (unsigned int)SdbTagRefToTagID((__int64)v28, KShimTagRef, (__int64 *)&v22, (int *)&v27) )
      {
        v12 = v22;
        FirstTag = SdbFindFirstTag((__int64)v22, v27, 36880);
        if ( !FirstTag )
        {
          goto LABEL_15;
        }
        Buf1 = 0LL;
        v14 = *SdbReadGUIDTag(&v25, (__int64)v12, FirstTag, &Buf1);
        Buf1 = v14;
        if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
        {
          goto LABEL_15;
        }
        v15 = v27;
        Paged[5 * v9] = v14;
        v16 = SdbFindFirstTag((__int64)v12, v15, 24579);
        if ( !v16 )
        {
          goto LABEL_15;
        }
        SdbString = KsepDbGetSdbString(v12, v16, (__int64)&Paged[v10 + 2]);
        if ( SdbString < 0 )
        {
          goto LABEL_15;
        }
        v17 = SdbFindFirstTag((__int64)v12, v27, 16407);
        if ( !v17 )
        {
          goto LABEL_15;
        }
        DWORDTag = SdbReadDWORDTag((__int64)v12, v17, 0);
        v2 = a1;
        LODWORD(Paged[v10 + 4]) = DWORDTag;
      }
      v8 = (__int64)v28;
      v9 = (unsigned int)(v9 + 1);
    }
    SdbString = 0;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v4; *(_OWORD *)(v2 + 8 * v20) = *(_OWORD *)((char *)Paged + 8 * v20) )
    {
      v20 = 5 * i;
      i = (unsigned int)(i + 1);
      v20 *= 2LL;
      *(_DWORD *)(v2 + 8 * v20 + 64) = *((_DWORD *)Paged + 2 * v20 + 16);
      *(_OWORD *)(v2 + 8 * v20 + 32) = *(_OWORD *)((char *)Paged + 8 * v20 + 32);
    }
  }
LABEL_15:
  if ( v6 )
  {
    KseShimDatabaseClose((__int64)v6);
  }
  if ( SdbString >= 0 )
  {
    KsepPoolFreePaged(Paged);
  }
  else
  {
    KsepDbFreeDriverShims(Paged, v4);
  }
  return (unsigned int)SdbString;
}
