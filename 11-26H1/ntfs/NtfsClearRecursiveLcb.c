/*
 * XREFs of NtfsClearRecursiveLcb @ 0x140180118
 * Callers:
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLcb @ 0x1401837B0 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x14004A414 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     NtfsDeleteNormalizedName @ 0x1402058B0 (NtfsDeleteNormalizedName.c)
 */

__int64 __fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _DWORD *v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 result; // rax
  unsigned int v9; // r12d
  int v10; // r15d
  _DWORD *v11; // rsi
  unsigned int v12; // r14d
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  _QWORD **v15; // rbx
  _QWORD *v16; // rcx
  char v17; // bl
  unsigned __int16 *v18; // r13
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  unsigned __int16 *v21; // r14
  __int64 v22; // rsi
  _QWORD *v23; // rsi
  __int64 v24; // rdx
  unsigned int v25; // r13d
  int v26; // ebx
  _DWORD *v27; // r15
  unsigned int v28; // r12d
  unsigned __int64 v29; // rbx
  __int64 v30; // rdi
  _QWORD **v31; // rbp
  _QWORD *v32; // rcx
  unsigned __int16 *v33; // [rsp+40h] [rbp-58h]
  __int64 v34; // [rsp+A0h] [rbp+8h]
  char v36; // [rsp+B0h] [rbp+18h]
  int v37; // [rsp+B8h] [rbp+20h]

  v34 = a1;
  *(_DWORD *)(a2 + 156) = 0;
  v2 = a2;
  v3 = (_DWORD *)(a1 + 16);
  v4 = a1;
  if ( a1 )
  {
    if ( (*v3 & 0x40000000) != 0 )
      goto LABEL_35;
    v5 = a1 + 16;
    a1 = *(unsigned int *)(*(_QWORD *)(a1 + 144) + 16LL);
    if ( (a1 & 0x40000000) != 0 )
      goto LABEL_35;
  }
  else
  {
    v5 = 16LL;
  }
  v3 = (_DWORD *)v5;
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 104) + 2160LL)) )
  {
    v36 = 1;
    goto LABEL_6;
  }
LABEL_35:
  v36 = 0;
  v5 = (__int64)v3;
LABEL_6:
  NtfsRemovePrefix(a1, v2);
  result = *(unsigned int *)(v2 + 4);
  if ( (result & 0x20) != 0 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v2 + 184);
    v11 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 48) + 96LL) + 4968LL);
    if ( (*(_DWORD *)v5 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0pdpw_EtwWriteTransfer(
        *(unsigned __int16 *)(v2 + 72) >> 1,
        v6,
        *(_QWORD *)(*(_QWORD *)(v2 + 48) + 96LL) + 4968LL,
        v10,
        v2,
        *(_WORD *)(v2 + 72) >> 1,
        *(_QWORD *)(v2 + 80));
    }
    ExAcquirePushLockSharedEx(v11 + 4, 0LL);
    v12 = v10 & (*v11 - 1);
    if ( v12 < v11[1] )
      v12 = v10 & (2 * *v11 - 1);
    v13 = (unsigned __int64)v12 >> 10;
    v14 = 16LL * (v12 & 0x3FF);
    ExAcquirePushLockExclusiveEx(v14 + *(_QWORD *)&v11[2 * v13 + 6] + 8LL, 0LL);
    v15 = (_QWORD **)(*(_QWORD *)&v11[2 * v13 + 6] + v14);
    v16 = *v15;
    if ( *v15 )
    {
      do
      {
        if ( *((_DWORD *)v16 + 4) == v10 && v16[1] == v2 )
        {
          *v15 = (_QWORD *)*v16;
          ExFreePoolWithTag(v16, 0);
        }
        else
        {
          v15 = (_QWORD **)v16;
          ++v9;
        }
        v16 = *v15;
      }
      while ( *v15 );
      if ( v9 > 5 && !v11[2] && *v11 < 0x8000u )
        v11[2] = 1;
    }
    ExReleasePushLockEx(*(_QWORD *)&v11[2 * ((unsigned __int64)v12 >> 10) + 6] + 8LL + 16LL * (v12 & 0x3FF), 0LL);
    ExReleasePushLockEx(v11 + 4, 0LL);
    v4 = v34;
    *(_DWORD *)(v2 + 184) = 0;
    result = *(unsigned int *)(v2 + 4);
    if ( (result & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFDF);
  }
  v17 = v36;
  v18 = 0LL;
LABEL_20:
  v19 = *(_QWORD *)(v2 + 48) + 64LL;
  if ( v18 )
    v20 = (_QWORD *)*((_QWORD *)v18 + 21);
  else
    v20 = *(_QWORD **)v19;
  while ( v20 != (_QWORD *)v19 )
  {
    v18 = (unsigned __int16 *)(v20 - 21);
    result = v20[45];
    v33 = (unsigned __int16 *)(v20 - 21);
    if ( !result || (result = *(unsigned int *)(result + 24), (result & 6) == 0) )
    {
      if ( v20 == (_QWORD *)168 )
        return result;
      v21 = (unsigned __int16 *)(v20 - 21);
      do
      {
        result = 1795LL;
        if ( *v21 == 1795 )
        {
          if ( v36 )
            FsRtlAcquireHeaderMutex(v21 + 60, v21 + 80);
          v22 = 0LL;
          while ( 1 )
          {
            result = *v21;
            v19 = 1797LL;
            if ( (_WORD)result == 1797 )
              break;
            v19 = 1798LL;
            if ( (_WORD)result == 1798 )
              break;
            v19 = (__int64)(v21 + 320);
            if ( *(_QWORD *)v19 == v19 )
              break;
            do
            {
              if ( v22 )
              {
                v23 = *(_QWORD **)(v22 + 8);
                if ( v23 == (_QWORD *)v19 )
                  goto LABEL_59;
              }
              else
              {
                v23 = *(_QWORD **)v19;
              }
              result = *((unsigned int *)v23 - 1);
              v22 = (__int64)(v23 - 1);
            }
            while ( (result & 2) != 0 );
            if ( !v22 )
              break;
            NtfsRemovePrefix(v19, v22);
            if ( (*(_DWORD *)(v22 + 4) & 0x20) != 0 )
            {
              v25 = 0;
              v26 = *(_DWORD *)(v22 + 184);
              v37 = v26;
              v27 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 48) + 96LL) + 4968LL);
              if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pdpw_EtwWriteTransfer(
                  *(unsigned __int16 *)(v22 + 72) >> 1,
                  v24,
                  (__int64)v27,
                  v26,
                  v22,
                  *(_WORD *)(v22 + 72) >> 1,
                  *(_QWORD *)(v22 + 80));
              }
              ExAcquirePushLockSharedEx(v27 + 4, 0LL);
              v28 = v26 & (*v27 - 1);
              if ( v28 < v27[1] )
                v28 = v26 & (2 * *v27 - 1);
              v29 = (unsigned __int64)v28 >> 10;
              v30 = 16LL * (v28 & 0x3FF);
              ExAcquirePushLockExclusiveEx(v30 + *(_QWORD *)&v27[2 * v29 + 6] + 8LL, 0LL);
              v31 = (_QWORD **)(v30 + *(_QWORD *)&v27[2 * v29 + 6]);
              v32 = *v31;
              if ( *v31 )
              {
                do
                {
                  if ( *((_DWORD *)v32 + 4) == v37 && v32[1] == v22 )
                  {
                    *v31 = (_QWORD *)*v32;
                    ExFreePoolWithTag(v32, 0);
                  }
                  else
                  {
                    v31 = (_QWORD **)v32;
                    ++v25;
                  }
                  v32 = *v31;
                }
                while ( *v31 );
                if ( v25 > 5 && !v27[2] && *v27 < 0x8000u )
                  v27[2] = 1;
              }
              ExReleasePushLockEx(
                *(_QWORD *)&v27[2 * ((unsigned __int64)v28 >> 10) + 6] + 8LL + 16LL * (v28 & 0x3FF),
                0LL);
              ExReleasePushLockEx(v27 + 4, 0LL);
              v4 = v34;
              *(_DWORD *)(v22 + 184) = 0;
              if ( (*(_DWORD *)(v22 + 4) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v22 + 4), 0xFFFFFFDF);
            }
          }
LABEL_59:
          v17 = v36;
          v2 = a2;
          v18 = v33;
          if ( v36 )
            result = FsRtlReleaseHeaderMutex(v21 + 60, v21 + 80);
          if ( v21 != v33 && *((_QWORD *)v21 + 83) )
            result = NtfsDeleteNormalizedName(v4, v21);
        }
        if ( v17 )
          break;
        LOBYTE(v7) = 1;
        result = NtfsGetNextScb(v19, v21, v18, v7);
        v21 = (unsigned __int16 *)result;
      }
      while ( result );
      goto LABEL_20;
    }
    v20 = (_QWORD *)*v20;
  }
  return result;
}
