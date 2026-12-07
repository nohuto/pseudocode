/*
 * XREFs of ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CAutoPlayParams::WaitForMetadataReady(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  HANDLE EventW; // rax
  int ObjectQueryFromId; // ebx
  signed int LastError; // eax
  __int64 v8; // [rsp+28h] [rbp-60h]
  __int64 v9; // [rsp+50h] [rbp-38h] BYREF
  __int128 v10; // [rsp+58h] [rbp-30h] BYREF
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]
  __int64 v13; // [rsp+70h] [rbp-18h]

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 11) = EventW;
  if ( EventW )
  {
    v11 = 2;
    v12 = 0;
    LODWORD(v8) = 0;
    *((_QWORD *)&v10 + 1) = *((_QWORD *)&DEVPKEY_DeviceSetup_InstallInProgress + 1);
    v13 = 0LL;
    ObjectQueryFromId = DevCreateObjectQueryFromId(
                          2LL,
                          (__int64)a2,
                          1LL,
                          1LL,
                          (__int64)&v10,
                          v8,
                          0LL,
                          (__int64)CAutoPlayParams::MetadataStateCallback,
                          (__int64)this,
                          (__int64)&v9,
                          0LL,
                          DEVPKEY_DeviceSetup_InstallInProgress);
    if ( ObjectQueryFromId >= 0 )
    {
      WaitForSingleObject(*((HANDLE *)this + 11), 0xFFFFFFFF);
      DevCloseObjectQuery(v9);
    }
    CloseHandle(*((HANDLE *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  else
  {
    LastError = GetLastError();
    ObjectQueryFromId = LastError;
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)ObjectQueryFromId;
}
