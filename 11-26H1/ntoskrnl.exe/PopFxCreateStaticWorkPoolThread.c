/*
 * XREFs of PopFxCreateStaticWorkPoolThread
 * Callers:
 *     PopFxInitializeWorkPool
 * Callees:
 *     PsCreateSystemThreadEx
 *     ZwClose
 */

__int64 __fastcall PopFxCreateStaticWorkPoolThread(__int64 a1)
{
  int SystemThread; // ebx
  _QWORD v3[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v4; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+98h] [rbp+18h] BYREF

  v3[0] = 48LL;
  Handle = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  v3[3] = 512LL;
  v4 = 0LL;
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&Handle,
                   0x1FFFFF,
                   (__int64)v3,
                   0LL,
                   0LL,
                   (__int64)PopFxStaticWorkPoolThread,
                   a1,
                   0LL,
                   0LL);
  if ( SystemThread >= 0 )
  {
    ZwClose(Handle);
  }
  return (unsigned int)SystemThread;
}
