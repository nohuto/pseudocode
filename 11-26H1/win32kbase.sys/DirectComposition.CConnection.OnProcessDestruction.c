/*
 * XREFs of ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::OnProcessDestruction(struct DirectComposition::CProcessData *a1)
{
  struct DirectComposition::CConnection *DefaultConnection; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  DirectComposition::CConnection *v5; // rdi
  struct HDCOMPOSITIONCONNECTION__ *v6; // rcx
  _ERESOURCE *v7; // rcx
  __int64 v8; // rbx
  struct tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1);
  v5 = DefaultConnection;
  if ( DefaultConnection )
  {
    v8 = *((_QWORD *)DefaultConnection + 38);
    if ( v8 == PsGetCurrentProcess(v4, v3) )
    {
      v9 = 0LL;
      DirectComposition::CConnection::SetBlurredWallpaperSurface(v5, 0LL, &v9);
    }
    DirectComposition::CConnection::Release(v5);
  }
  v6 = (struct HDCOMPOSITIONCONNECTION__ *)*((_QWORD *)a1 + 2);
  if ( v6 )
  {
    DirectComposition::CConnection::DestroyHandle(v6);
  }
  v7 = (_ERESOURCE *)*((_QWORD *)a1 + 4);
  if ( v7 )
  {
    ExDeleteResourceLite(v7);
    GreDeleteFastMutex(*((char **)a1 + 4));
  }
}
