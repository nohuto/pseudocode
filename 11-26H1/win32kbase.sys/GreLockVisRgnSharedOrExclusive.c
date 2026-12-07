/*
 * XREFs of GreLockVisRgnSharedOrExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreLockVisRgnShared
 */

__int64 __fastcall GreLockVisRgnSharedOrExclusive(__int64 a1, HDC a2, _DWORD *a3)
{
  bool v4; // bl
  __int64 v5; // rcx
  __int64 SessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v10, a2);
    if ( !v10[0] )
    {
      DCOBJA::~DCOBJA(v10);
      return 0LL;
    }
    v11 = *((_QWORD *)v10[0] + 6);
    v4 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v11)
      && ((v10[0][9] & 0x200) == 0 || (**((_BYTE **)v10[0] + 122) & 1) != 0 || (v10[0][9] & 0x8000) != 0);
    DCOBJA::~DCOBJA(v10);
  }
  else
  {
    v11 = a1;
    v4 = PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v11);
  }
  *a3 = v4;
  if ( v4 )
  {
    GreLockVisRgnShared(v5);
  }
  else
  {
    SessionState = W32GetSessionState(v5);
    GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v8, v9);
  }
  return 1LL;
}
