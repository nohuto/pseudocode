/*
 * XREFs of ?_TestDataCRC@CTileCache@@IEAAJI@Z @ 0x18031FD94
 * Callers:
 *     ?TestDataCRC@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031DE80 (-TestDataCRC@CTileCacheStartView@@UEAAJIPEAH@Z.c)
 *     ?TestDataCRC@CTileCacheTickle@@UEAAJIPEAH@Z @ 0x18031DEF0 (-TestDataCRC@CTileCacheTickle@@UEAAJIPEAH@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_UpdateEntryCRC@CTileCache@@IEAAJI@Z @ 0x1801B9FD4 (-_UpdateEntryCRC@CTileCache@@IEAAJI@Z.c)
 */

__int64 __fastcall CTileCache::_TestDataCRC(RTL_SRWLOCK *this, unsigned int a2)
{
  __int64 v3; // rbp
  int BaseHeaderEntry; // esi
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, _QWORD, __int64 *); // rax
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  struct TileCacheGenericEntry *v8; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_TestDataCRC_Start, a2);
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)this, v3, &v8);
  if ( BaseHeaderEntry < 0 )
    goto LABEL_11;
  if ( (*((_BYTE *)this[7].Ptr + v3) & 2) == 0 )
  {
    Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, __int64 *))this->Ptr;
    v7 = 0LL;
    BaseHeaderEntry = Ptr[34](this, (unsigned int)v3, &v7);
    if ( BaseHeaderEntry >= 0 )
    {
      if ( *((_QWORD *)v8 + 65) == v7 )
      {
        BaseHeaderEntry = 0;
        *((_BYTE *)this[7].Ptr + v3) |= 2u;
        goto LABEL_13;
      }
      BaseHeaderEntry = -2147024873;
    }
    AcquireSRWLockExclusive(this + 6);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 33))(this, (unsigned int)v3);
    CTileCache::_UpdateEntryCRC((CTileCache *)this, v3);
    ReleaseSRWLockExclusive(this + 6);
  }
  if ( BaseHeaderEntry < 0 )
  {
LABEL_11:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_Data_CRC_Failure, v3);
  }
LABEL_13:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_TestDataCRC_Stop, v3, BaseHeaderEntry);
  return (unsigned int)BaseHeaderEntry;
}
