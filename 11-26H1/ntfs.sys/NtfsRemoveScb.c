/*
 * XREFs of NtfsRemoveScb
 * Callers:
 *     NtfsTeardownStructures
 * Callees:
 *     NtfsAddScbToFspClose
 *     NtfsDeleteScb
 *     NtfsUnlockSystemFilePages
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // bl
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int16 v10; // r14
  char v11; // si
  __int64 v12; // rdi
  __int64 v13; // rax
  LARGE_INTEGER *v14; // rdx
  __int64 v15; // rcx
  BOOLEAN v16; // bp
  PERESOURCE *v17; // rcx
  PERESOURCE *v18; // r12
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = a2;
  v3 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 0x100000) == 0 && !*(_DWORD *)(a2 + 208) )
  {
    if ( *(_WORD *)a2 == 1797
      || *(_WORD *)a2 == 1798
      || (FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160),
          v8 = *(_QWORD *)(a2 + 640),
          FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160),
          v8 == a2 + 640) )
    {
      if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)a2, 0, a1 == *(_QWORD *)(a1 + 144), 0LL);
      }
      else
      {
        if ( !*(_DWORD *)(a2 + 212) )
        {
          goto LABEL_6;
        }
        if ( *(_QWORD *)(a2 + 280) )
        {
          if ( (*(_DWORD *)(a2 + 200) & 0x400) == 0 )
          {
            v9 = *(_QWORD *)(a2 + 184);
            if ( (*(_DWORD *)(v9 + 4) & 0x20100) == 0 )
            {
              v10 = *(_WORD *)(v9 + 188);
              v11 = 0;
              if ( *(_QWORD *)(a2 + 16) )
              {
                v16 = 0;
                if ( *(_WORD *)a2 == 1794 )
                {
                  v9 = a2;
                }
                v17 = (PERESOURCE *)(v9 + 112);
                v18 = (PERESOURCE *)(v9 + 112);
                while ( 1 )
                {
                  if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0 )
                  {
                    if ( !a1
                      || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
                      && (v18 = v17, (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0) )
                    {
                      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
                      {
                        break;
                      }
                    }
                  }
                  if ( v16 )
                  {
                    goto LABEL_15;
                  }
                  v18 = (PERESOURCE *)(v9 + 112);
                  v16 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 0);
                  if ( !v16 )
                  {
                    goto LABEL_31;
                  }
                  v17 = (PERESOURCE *)(v9 + 112);
                }
                if ( v16 )
                {
                  ExReleaseResourceLite(*v18);
                }
              }
              else
              {
LABEL_15:
                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL))
                  || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 192) + 2160LL))
                  && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
                {
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 184) + 200LL), 0);
                  v11 = 1;
                }
                NtfsUnlockSystemFilePages(a1, (__int64 *)a2, v11, 1);
                v12 = *(_QWORD *)(a2 + 280);
                *(_QWORD *)(a2 + 280) = 0LL;
                v13 = *(_QWORD *)(v12 + 24);
                if ( v13 && (*(_DWORD *)(v13 + 200) & 0x4000) == 0 )
                {
                  *(_DWORD *)(v12 + 88) = 0;
                  *(_QWORD *)(v12 + 96) = 0LL;
                }
                if ( v11 )
                {
                  ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
                }
                if ( *(_QWORD *)(v12 + 48) )
                {
                  v14 = &NtfsLarge0;
                  if ( v10 )
                  {
                    v14 = 0LL;
                  }
                  CcUninitializeCacheMap((PFILE_OBJECT)v12, v14, 0LL);
                }
                if ( *(_QWORD *)(a2 + 16) )
                {
                  if ( *(_WORD *)a2 == 1794 )
                  {
                    v15 = a2;
                  }
                  else
                  {
                    v15 = *(_QWORD *)(a2 + 184);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
                }
                ObfDereferenceObject((PVOID)v12);
              }
LABEL_31:
              if ( !*(_DWORD *)(a2 + 212) )
              {
LABEL_6:
                NtfsDeleteScb(a1, &v19);
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
