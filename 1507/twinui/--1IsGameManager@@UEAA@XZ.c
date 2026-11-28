/*
 * XREFs of ??1IsGameManager@@UEAA@XZ @ 0x1801FFF00
 * Callers:
 *     ??_EIsGameManager@@UEAAPEAXI@Z @ 0x1801FFFC0 (--_EIsGameManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x180028164 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall IsGameManager::~IsGameManager(IsGameManager *this)
{
  HANDLE *v2; // rdi
  __int64 v3; // rsi
  HANDLE v4; // rcx

  *(_QWORD *)this = &IsGameManager::`vftable';
  v2 = (HANDLE *)&unk_18072AE00;
  *((_BYTE *)this + 80) = 1;
  v3 = 3LL;
  do
  {
    v4 = v2[1];
    if ( v4 != (HANDLE)-1LL )
    {
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      v2[1] = (HANDLE)-1LL;
    }
    if ( *v2 != (HANDLE)-1LL )
    {
      FindCloseChangeNotification(*v2);
      *v2 = (HANDLE)-1LL;
    }
    v2 += 9;
    --v3;
  }
  while ( v3 );
  IsGameManager::_pStaticThis = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((CQueryKnownGameList **)this + 3);
  if ( *((_QWORD *)this + 2) )
    FreeGameConfigStoreClient();
  *((_DWORD *)this + 3) = -1073741823;
}
