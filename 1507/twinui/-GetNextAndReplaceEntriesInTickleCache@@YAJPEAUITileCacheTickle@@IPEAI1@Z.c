/*
 * XREFs of ?GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z @ 0x18031A5A0
 * Callers:
 *     ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890 (-UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328A90 (-UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x18032D0C8 (-GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DoesEntryHaveValidDataAndIsNotDefaultAppSpace@@YAHPEAUITileCacheTickle@@IIPEAH@Z @ 0x180319570 (-DoesEntryHaveValidDataAndIsNotDefaultAppSpace@@YAHPEAUITileCacheTickle@@IIPEAH@Z.c)
 */

__int64 __fastcall GetNextAndReplaceEntriesInTickleCache(
        struct ITileCacheTickle *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int *v6; // r12
  unsigned int v8; // r14d
  unsigned int v9; // esi
  int v10; // ebx
  unsigned int v11; // eax
  int v12; // ecx
  unsigned int v13; // edi
  int v14; // r12d
  FILETIME FileTime1; // [rsp+20h] [rbp-28h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-20h] BYREF
  FILETIME v18; // [rsp+30h] [rbp-18h] BYREF
  FILETIME v19; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+50h]
  unsigned int *v22; // [rsp+A0h] [rbp+58h]
  int v23; // [rsp+A8h] [rbp+60h] BYREF

  v22 = a3;
  v21 = a2;
  v6 = a3;
  if ( a3 )
    *a3 = -1;
  if ( a4 )
    *a4 = -1;
  v8 = -1;
  FileTime2 = (FILETIME)_pfnDefaultDliFailureHook2;
  v9 = -1;
  v10 = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, unsigned int *))(*(_QWORD *)a1 + 288LL))(
          a1,
          a2,
          &v20);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v10 = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(
          a1,
          a2,
          v20,
          &FileTime2);
  v11 = v20;
  if ( v10 < 0 )
  {
    v12 = v20;
    v10 = 0;
    goto LABEL_28;
  }
  v13 = 0;
  v14 = -1;
  do
  {
    if ( v13 != v11 || a4 )
    {
      if ( !(unsigned int)DoesEntryHaveValidDataAndIsNotDefaultAppSpace(a1, v21, v13, &v23) )
      {
        if ( v14 == -1 || v23 )
          v14 = v13;
        goto LABEL_25;
      }
      if ( (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(
             a1,
             v21,
             v13,
             &FileTime1) >= 0 )
      {
        if ( CompareFileTime(&FileTime1, &FileTime2) != 1 )
        {
LABEL_19:
          if ( v9 == -1
            || ((*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(
                  a1,
                  v21,
                  v9,
                  &v19),
                CompareFileTime(&v19, &FileTime1) == 1) )
          {
            v9 = v13;
          }
          goto LABEL_25;
        }
        if ( v8 == -1 )
        {
          v8 = v13;
          goto LABEL_19;
        }
        if ( (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(
               a1,
               v21,
               v8,
               &v18) >= 0 )
        {
          if ( CompareFileTime(&FileTime1, &v18) == -1 )
            v8 = v13;
          goto LABEL_19;
        }
      }
LABEL_25:
      v11 = v20;
      v10 = 0;
    }
    ++v13;
  }
  while ( v13 < 5 );
  v23 = v14;
  v6 = v22;
  v12 = v23;
LABEL_28:
  if ( v6 )
  {
    if ( v8 == -1 )
    {
      if ( v9 != -1 )
        v11 = v9;
      *v6 = v11;
    }
    else
    {
      *v6 = v8;
    }
  }
  if ( a4 )
  {
    if ( v12 != -1 )
      v9 = v12;
    *a4 = v9;
  }
  return (unsigned int)v10;
}
