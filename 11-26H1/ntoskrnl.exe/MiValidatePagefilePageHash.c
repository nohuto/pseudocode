/*
 * XREFs of MiValidatePagefilePageHash
 * Callers:
 *     MiReadPagefilePage
 *     MiWaitForInPageComplete
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiArePagefileContentsCorrupted
 *     MiInPageSkipPage
 *     MiObtainPagefileHashes
 */

__int64 __fastcall MiValidatePagefilePageHash(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  __int64 v6; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned __int64 v15; // rdx
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned int v19; // [rsp+20h] [rbp-178h] BYREF
  __int64 v20; // [rsp+28h] [rbp-170h]
  unsigned __int64 v21; // [rsp+30h] [rbp-168h]
  __int128 v22[16]; // [rsp+40h] [rbp-158h] BYREF

  v1 = (__int64 *)(a1 + 320);
  v2 = (*(_DWORD *)(a1 + 304) + *(_DWORD *)(a1 + 316)) & 0xFFF;
  v3 = *(_QWORD *)(a1 + 88) + 4095LL;
  v20 = 0LL;
  v4 = 0;
  v5 = 0;
  LODWORD(v6) = 0;
  v21 = a1 + 320 + 8 * ((unsigned __int64)(v3 + v2) >> 12);
  if ( a1 + 320 < v21 )
  {
    while ( 1 )
    {
      v8 = *v1;
      v9 = 48 * *v1 - 0x220000000000LL;
      if ( !MiInPageSkipPage(v9) )
      {
        break;
      }
LABEL_30:
      ++v5;
      if ( (unsigned __int64)++v1 >= v21 )
      {
        return v4;
      }
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v10 )
    {
      __writecr8(v10);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
    }
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    if ( (*(_QWORD *)(v9 + 24) & 0x4000000000000000LL) != 0 )
    {
      goto LABEL_25;
    }
    v12 = *(_QWORD *)(v9 + 16);
    if ( (dword_140FC0210 & 1) == 0 )
    {
      v13 = (v12 >> 5) & 0x1F;
      if ( (_DWORD)v13 != 31 )
      {
        v14 = (unsigned int)v13 >> 3;
        if ( v14 != 3 )
        {
          if ( v14 != 1 )
          {
            goto LABEL_16;
          }
LABEL_25:
          v17 = 2LL;
          if ( CurrentIrql != 17 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( CurrentIrql < 2u )
            {
              if ( KiIrqlFlags )
              {
                LOBYTE(v17) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
              }
              __writecr8(CurrentIrql);
            }
          }
          goto LABEL_30;
        }
        if ( ((v12 >> 5) & 7) != 0 )
        {
          goto LABEL_25;
        }
      }
    }
LABEL_16:
    if ( (v12 & 8) != 0 )
    {
      if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
      {
        v12 &= qword_140E2DB08;
      }
      v15 = HIDWORD(v12);
      if ( (_DWORD)v15 )
      {
        v16 = v20;
        if ( !v20 )
        {
          v16 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL))
                          + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(v9 + 16)) >> 4)
                          + 22304);
          v20 = v16;
        }
        if ( v5 >= (unsigned int)v6 )
        {
          v6 = (__int64)(v21 - (_QWORD)v1) >> 3;
          if ( (unsigned int)v6 > 0x10 )
          {
            LODWORD(v6) = 16;
          }
          MiObtainPagefileHashes(v16, v15, v6, (__int64)v22);
          v5 = 0;
        }
        if ( MiArePagefileContentsCorrupted(v8, &v22[v5], 1) )
        {
          if ( v9 == *(_QWORD *)(a1 + 256) )
          {
            v4 = -1073741761;
          }
          *(_DWORD *)(v9 + 32) |= 0x10000000u;
        }
      }
    }
    goto LABEL_25;
  }
  return v4;
}
