/*
 * XREFs of ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688
 * Callers:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079E70 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1804C4CD0 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5AFC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180008EE4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18000917C (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1804C5F14 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z @ 0x1804C6560 (-RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z.c)
 */

__int64 __fastcall CUADBLog::DeleteEntry2(__int64 SecuritySet, const struct FNNRW3 *a2, int a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  int CountWithDefault; // eax
  int v9; // edi
  const struct FNNRW3 *v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[12]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h]
  char v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+74h] [rbp-8Ch]
  int v18; // [rsp+80h] [rbp-80h]
  _DWORD v19[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v20[266]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)CUADBLog::_TryLockShort((CUADBLog *)SecuritySet) )
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(SecuritySet, a3 != 0 ? 2 : 0, a2, 0LL);
  memset_0(v13, 0, 0x48uLL);
  v16 = -1;
  v6 = &v15;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v6 = -1082130432;
    v6 += 4;
  }
  v18 &= 0xFFFFFFF8;
  CountWithDefault = CUADBLog::_GetCountWithDefault(SecuritySet, a2, a3, (struct CUACount *)v13);
  v9 = CountWithDefault;
  if ( CountWithDefault >= 0 )
  {
    if ( a3 )
    {
      v17 = 1;
      goto LABEL_10;
    }
    if ( !CountWithDefault )
    {
      v18 |= 4u;
LABEL_10:
      v19[0] = CUACount::GetCount((__int64)v13, 0);
      v19[1] = CUACount::GetCount((__int64)v13, 1);
      v19[2] = v14;
      v9 = StringCchCopyW((char *)v20, 260LL, (char *)a2);
      if ( v9 >= 0 )
      {
        CUASession::RemoveValues((CUASession *)(SecuritySet + 1224), (const struct SNMaxEntry *)v19);
        v12[0] = SecuritySet;
        v12[1] = a2;
        v9 = CUACount::SaveTo((CUACount *)v13, 1, v10, (struct NRWINFO *)v12);
        if ( v9 >= 0 )
          CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  return (unsigned int)v9;
}
