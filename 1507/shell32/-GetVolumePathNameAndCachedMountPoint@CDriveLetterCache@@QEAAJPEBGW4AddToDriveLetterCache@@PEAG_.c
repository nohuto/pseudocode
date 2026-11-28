/*
 * XREFs of ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18012080C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 */

__int64 __fastcall CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
        __int64 a1,
        WCHAR *a2,
        int a3,
        char *a4,
        __int64 a5,
        _QWORD *a6)
{
  int *v7; // rax
  unsigned int v9; // edi
  int v10; // r14d
  int v11; // ebp
  char *Ptr; // rsi
  char *v13; // r13
  __int64 v14; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+60h] [rbp+8h]

  v17 = a1;
  *(_WORD *)a4 = 0;
  v7 = *(int **)(a1 + 832);
  *a6 = 0LL;
  v9 = 1;
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 > 0 )
  {
    while ( 1 )
    {
      if ( *a6 )
      {
LABEL_14:
        if ( *(_WORD *)a4 )
          return v9;
        break;
      }
      Ptr = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 832), v11);
      v13 = Ptr + 520;
      if ( PathIsEqualOrSubFolder((const WCHAR *)Ptr + 260, a2) )
      {
        if ( PathIsEqualOrSubFolder(a2, (const WCHAR *)Ptr) )
        {
          v16 = *((_QWORD *)Ptr + 130);
          *a6 = v16;
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 48));
          StringCchCopyW(a4, 260LL, v13);
          ++*((_DWORD *)Ptr + 262);
        }
        else
        {
          if ( !*(_WORD *)a4 && !GetVolumePathNameW(a2, (LPWSTR)a4, 0x104u) && ResultFromKnownLastError() < 0
            || StrCmpIW((PCWSTR)a4, (PCWSTR)v13) )
          {
            goto LABEL_13;
          }
          v14 = *((_QWORD *)Ptr + 130);
          *a6 = v14;
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 48));
          if ( a3 == 1 )
            StringCchCopyW(Ptr, 260LL, (char *)a2);
        }
        v9 = 0;
      }
LABEL_13:
      a1 = v17;
      if ( ++v11 >= v10 )
        goto LABEL_14;
    }
  }
  if ( !GetVolumePathNameW(a2, (LPWSTR)a4, 0x104u) )
    return (unsigned int)ResultFromKnownLastError();
  return v9;
}
