/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800C03BC
 * Callers:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x180031EB4 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800C0170 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHCreateSharedMutex @ 0x1800C045C (SHCreateSharedMutex.c)
 */

int __fastcall CBaseMutex::Lock(CBaseMutex *this, DWORD a2)
{
  int result; // eax
  HANDLE *v5; // rsi
  char v6; // bl
  DWORD v7; // eax

  result = -2147019873;
  if ( *(_WORD *)this )
  {
    v5 = (HANDLE *)((char *)this + 520);
    v6 = 1;
    result = 1;
    if ( !*((_QWORD *)this + 65) )
    {
      result = SHCreateSharedMutex(this, this, (char *)this + 520);
      if ( result >= 0 )
      {
        v7 = WaitForSingleObject(*v5, a2);
        if ( v7 == -1 || v7 == 258 )
          v6 = 0;
        *((_BYTE *)this + 528) = v6;
        if ( v6 )
          return 0;
        else
          return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
