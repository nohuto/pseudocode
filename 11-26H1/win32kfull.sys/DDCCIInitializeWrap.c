/*
 * XREFs of DDCCIInitializeWrap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DDCCIInitializeWrap(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v4; // rdi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v6 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'c2iG');
  v4 = Pool2;
  if ( Pool2 )
  {
    OPM::CMutex::CMutex((__int64)Pool2, (__int64)&v6);
    v4[1] = 0LL;
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = -1071774324;
    OPM::CMutex::CMutex((__int64)(v4 + 4), (__int64)&v6);
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(v2 + 128) = v4;
  if ( v4 )
  {
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
