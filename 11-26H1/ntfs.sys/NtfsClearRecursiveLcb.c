/*
 * XREFs of NtfsClearRecursiveLcb
 * Callers:
 *     NtfsMoveLcb
 *     NtfsRenameLcb
 *     NtfsRenameLinkInDir
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer
 *     NtfsDeleteNormalizedName
 *     NtfsGetNextScb
 *     NtfsRemovePrefix
 */

void __fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _DWORD *v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned int v7; // r12d
  int v8; // r15d
  __int64 v9; // rsi
  unsigned int v10; // r14d
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  _QWORD **v13; // rbx
  _QWORD *v14; // rcx
  char v15; // bl
  __int64 v16; // r13
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  _QWORD *NextScb; // r14
  __int64 v21; // rsi
  _QWORD *v22; // rsi
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // r13d
  int v26; // ebx
  __int64 v27; // r15
  unsigned int v28; // r12d
  unsigned __int64 v29; // rbx
  __int64 v30; // rdi
  _QWORD **v31; // rbp
  _QWORD *v32; // rcx
  _QWORD *v33; // [rsp+40h] [rbp-58h]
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
    {
      goto LABEL_35;
    }
    v5 = a1 + 16;
    a1 = *(unsigned int *)(*(_QWORD *)(a1 + 144) + 16LL);
    if ( (a1 & 0x40000000) != 0 )
    {
      goto LABEL_35;
    }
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
  if ( (*(_DWORD *)(v2 + 4) & 0x20) != 0 )
  {
    v7 = 0;
    v8 = *(_DWORD *)(v2 + 184);
    v9 = *(_QWORD *)(*(_QWORD *)(v2 + 48) + 96LL) + 4968LL;
    if ( (*(_DWORD *)v5 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0pdpw_EtwWriteTransfer(
        *(unsigned __int16 *)(v2 + 72) >> 1,
        v6,
        *(_QWORD *)(*(_QWORD *)(v2 + 48) + 96LL) + 4968LL,
        v8,
        v2,
        *(_WORD *)(v2 + 72) >> 1,
        *(_QWORD *)(v2 + 80));
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 16), 0);
    v10 = v8 & (*(_DWORD *)v9 - 1);
    if ( v10 < *(_DWORD *)(v9 + 4) )
    {
      v10 = v8 & (2 * *(_DWORD *)v9 - 1);
    }
    v11 = (unsigned __int64)v10 >> 10;
    v12 = 16LL * (v10 & 0x3FF);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + *(_QWORD *)(v9 + 8 * v11 + 24) + 8LL), 0);
    v13 = (_QWORD **)(*(_QWORD *)(v9 + 8 * v11 + 24) + v12);
    v14 = *v13;
    if ( *v13 )
    {
      do
      {
        if ( *((_DWORD *)v14 + 4) == v8 && v14[1] == v2 )
        {
          *v13 = (_QWORD *)*v14;
          ExFreePoolWithTag(v14, 0);
        }
        else
        {
          v13 = (_QWORD **)v14;
          ++v7;
        }
        v14 = *v13;
      }
      while ( *v13 );
      if ( v7 > 5 && !*(_DWORD *)(v9 + 8) && *(_DWORD *)v9 < 0x8000u )
      {
        *(_DWORD *)(v9 + 8) = 1;
      }
    }
    ExReleasePushLockEx(*(_QWORD *)(v9 + 8 * ((unsigned __int64)v10 >> 10) + 24) + 8LL + 16LL * (v10 & 0x3FF), 0LL);
    ExReleasePushLockEx(v9 + 16, 0LL);
    v4 = v34;
    *(_DWORD *)(v2 + 184) = 0;
    if ( (*(_DWORD *)(v2 + 4) & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFDF);
    }
  }
  v15 = v36;
  v16 = 0LL;
LABEL_20:
  v17 = *(_QWORD *)(v2 + 48) + 64LL;
  if ( v16 )
  {
    v18 = *(_QWORD **)(v16 + 168);
  }
  else
  {
    v18 = *(_QWORD **)v17;
  }
  while ( v18 != (_QWORD *)v17 )
  {
    v16 = (__int64)(v18 - 21);
    v19 = v18[45];
    v33 = v18 - 21;
    if ( !v19 || (*(_DWORD *)(v19 + 24) & 6) == 0 )
    {
      if ( v18 == (_QWORD *)168 )
      {
        return;
      }
      NextScb = v18 - 21;
      do
      {
        if ( *(_WORD *)NextScb == 1795 )
        {
          if ( v36 )
          {
            FsRtlAcquireHeaderMutex((__int64)(NextScb + 15), (__int64)(NextScb + 20));
          }
          v21 = 0LL;
          while ( 1 )
          {
            v17 = 1797LL;
            if ( *(_WORD *)NextScb == 1797 )
            {
              break;
            }
            v17 = 1798LL;
            if ( *(_WORD *)NextScb == 1798 )
            {
              break;
            }
            v17 = (__int64)(NextScb + 80);
            if ( *(_QWORD *)v17 == v17 )
            {
              break;
            }
            do
            {
              if ( v21 )
              {
                v22 = *(_QWORD **)(v21 + 8);
                if ( v22 == (_QWORD *)v17 )
                {
                  goto LABEL_59;
                }
              }
              else
              {
                v22 = *(_QWORD **)v17;
              }
              v23 = *((_DWORD *)v22 - 1);
              v21 = (__int64)(v22 - 1);
            }
            while ( (v23 & 2) != 0 );
            if ( !v21 )
            {
              break;
            }
            NtfsRemovePrefix(v17, v21);
            if ( (*(_DWORD *)(v21 + 4) & 0x20) != 0 )
            {
              v25 = 0;
              v26 = *(_DWORD *)(v21 + 184);
              v37 = v26;
              v27 = *(_QWORD *)(*(_QWORD *)(v21 + 48) + 96LL) + 4968LL;
              if ( (*(_DWORD *)(v4 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pdpw_EtwWriteTransfer(
                  *(unsigned __int16 *)(v21 + 72) >> 1,
                  v24,
                  v27,
                  v26,
                  v21,
                  *(_WORD *)(v21 + 72) >> 1,
                  *(_QWORD *)(v21 + 80));
              }
              ExAcquirePushLockSharedEx((PULONG_PTR)(v27 + 16), 0);
              v28 = v26 & (*(_DWORD *)v27 - 1);
              if ( v28 < *(_DWORD *)(v27 + 4) )
              {
                v28 = v26 & (2 * *(_DWORD *)v27 - 1);
              }
              v29 = (unsigned __int64)v28 >> 10;
              v30 = 16LL * (v28 & 0x3FF);
              ExAcquirePushLockExclusiveEx((PULONG_PTR)(v30 + *(_QWORD *)(v27 + 8 * v29 + 24) + 8LL), 0);
              v31 = (_QWORD **)(v30 + *(_QWORD *)(v27 + 8 * v29 + 24));
              v32 = *v31;
              if ( *v31 )
              {
                do
                {
                  if ( *((_DWORD *)v32 + 4) == v37 && v32[1] == v21 )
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
                if ( v25 > 5 && !*(_DWORD *)(v27 + 8) && *(_DWORD *)v27 < 0x8000u )
                {
                  *(_DWORD *)(v27 + 8) = 1;
                }
              }
              ExReleasePushLockEx(
                *(_QWORD *)(v27 + 8 * ((unsigned __int64)v28 >> 10) + 24) + 8LL + 16LL * (v28 & 0x3FF),
                0LL);
              ExReleasePushLockEx(v27 + 16, 0LL);
              v4 = v34;
              *(_DWORD *)(v21 + 184) = 0;
              if ( (*(_DWORD *)(v21 + 4) & 0x20) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v21 + 4), 0xFFFFFFDF);
              }
            }
          }
LABEL_59:
          v15 = v36;
          v2 = a2;
          v16 = (__int64)v33;
          if ( v36 )
          {
            FsRtlReleaseHeaderMutex((__int64)(NextScb + 15), (__int64)(NextScb + 20));
          }
          if ( NextScb != v33 && NextScb[83] )
          {
            NtfsDeleteNormalizedName(v4, (__int64)NextScb);
          }
        }
        if ( v15 )
        {
          break;
        }
        NextScb = NtfsGetNextScb(v17, (__int64)NextScb, v16, 1);
      }
      while ( NextScb );
      goto LABEL_20;
    }
    v18 = (_QWORD *)*v18;
  }
}
