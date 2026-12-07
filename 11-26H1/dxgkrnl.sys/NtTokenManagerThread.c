/*
 * XREFs of NtTokenManagerThread
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtTokenManagerThread(volatile void *Source)
{
  __int64 v2; // rsi
  __int64 Win32kImportTable; // rax
  int v4; // eax
  signed int SessionTokenManager; // ebx
  _BYTE *v6; // rdi
  unsigned int v7; // r14d
  SIZE_T v9; // rax
  __int64 v10; // [rsp+30h] [rbp-108h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-100h]
  volatile void *Sourcea[2]; // [rsp+40h] [rbp-F8h]
  __int64 v13; // [rsp+50h] [rbp-E8h]
  _BYTE *v14; // [rsp+58h] [rbp-E0h]
  __int128 v15; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-C8h]
  _BYTE Destination[128]; // [rsp+80h] [rbp-B8h] BYREF

  *(_OWORD *)Sourcea = 0LL;
  v13 = 0LL;
  memset(Destination, 0, 0x78uLL);
  v2 = 0LL;
  v10 = 0LL;
  Win32kImportTable = DxgkGetWin32kImportTable();
  v4 = (*(__int64 (**)(void))(Win32kImportTable + 624))();
  SessionTokenManager = v4 == 0 ? 0xC0000022 : 0;
  if ( v4 && Source )
  {
    v15 = 0LL;
    v16 = 0LL;
    RtlCopyFromUser(&v15, Source, 0x18uLL);
    *(_OWORD *)Sourcea = v15;
    v13 = v16;
  }
  else
  {
    SessionTokenManager = -1073741811;
  }
  v6 = Destination;
  v14 = Destination;
  if ( SessionTokenManager >= 0 && !(_DWORD)v13 )
  {
    SessionTokenManager = -1073741811;
  }
  KeEnterCriticalRegion();
  v7 = EtwpDisableStackWalkApc();
  v11 = v7;
  if ( SessionTokenManager >= 0 )
  {
    SessionTokenManager = DxgkGetSessionTokenManager(&v10);
    v2 = v10;
    if ( SessionTokenManager >= 0 )
    {
      if ( (unsigned int)v13 > 5 )
      {
        v9 = 24LL * (unsigned int)v13;
        if ( !is_mul_ok((unsigned int)v13, 0x18uLL) )
        {
          v9 = -1LL;
        }
        v6 = operator new[](v9, 0x62634D54u, POOL_FLAG_PAGED);
        v14 = v6;
      }
      if ( v6 )
      {
        RtlCopyFromUser(v6, Sourcea[1], 24LL * (unsigned int)v13);
      }
      else
      {
        SessionTokenManager = -1073741801;
      }
      if ( SessionTokenManager >= 0 )
      {
        SessionTokenManager = (*(__int64 (__fastcall **)(__int64, volatile void *, _BYTE *, _QWORD))(*(_QWORD *)v2 + 72LL))(
                                v2,
                                Sourcea[0],
                                v6,
                                (unsigned int)v13);
      }
    }
  }
  if ( v6 && v6 != Destination )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  EtwpReenableStackWalkApc(v7);
  KeLeaveCriticalRegion();
  return (unsigned int)SessionTokenManager;
}
