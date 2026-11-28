/*
 * XREFs of ?_UpdateFromTemplateCacheDueToScaleChange@CTileCacheTickle@@MEAAJIIPEAUITileCache@@@Z @ 0x1803200B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?SetPreviousNotificationID@CTileCacheTickle@@UEAAJIII@Z @ 0x18031DD20 (-SetPreviousNotificationID@CTileCacheTickle@@UEAAJIII@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_UpdateFromTemplateCacheDueToScaleChange(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        struct ITileCache *a4)
{
  int BaseHeaderEntry; // edi
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // r14
  _DWORD *v12; // rbx
  int v13; // ecx
  char *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  struct TileCacheGenericEntry *v17; // [rsp+28h] [rbp-30h] BYREF
  char v18; // [rsp+78h] [rbp+20h] BYREF

  BaseHeaderEntry = (*(__int64 (__fastcall **)(struct ITileCache *, _QWORD, __int64 *, char *))(*(_QWORD *)a4 + 104LL))(
                      a4,
                      a3,
                      &v16,
                      &v18);
  if ( BaseHeaderEntry >= 0 )
  {
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2, &v17);
    if ( BaseHeaderEntry >= 0 )
    {
      v7 = 0;
      v8 = v16;
      v9 = -(__int64)v17;
      v10 = 32LL - (_QWORD)v17;
      v11 = 48LL - (_QWORD)v17;
      v12 = (_DWORD *)((char *)v17 + 552);
      do
      {
        v13 = v12[12];
        v14 = (char *)v12 + v11;
        if ( v13 != *(_DWORD *)((char *)v12 + v11 + v8)
          && (v13 != *(_DWORD *)((char *)v12 + v10 + v8) || *(_DWORD *)&v14[v8]) )
        {
          *v12 &= 0xFFFFF0FF;
          *v12 |= *(_DWORD *)((char *)v12 + v9 + v16) & 0xF00;
          CTileCacheTickle::SetPreviousNotificationID(
            (CTileCacheTickle *)((char *)this + 176),
            a2,
            v7,
            *(_DWORD *)&v14[v16]);
          v8 = v16;
        }
        ++v7;
        ++v12;
      }
      while ( v7 < 4 );
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
