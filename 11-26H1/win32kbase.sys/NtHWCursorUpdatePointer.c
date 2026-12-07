/*
 * XREFs of NtHWCursorUpdatePointer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     RtlCopyFromUser
 */

__int64 __fastcall NtHWCursorUpdatePointer(volatile void *Source, volatile void *a2)
{
  int v3; // eax
  __int64 DxgkWin32kInterface; // rax
  __int64 result; // rax
  unsigned int v6; // r12d
  SIZE_T v7; // rbx
  char *v8; // rax
  __int64 v9; // rcx
  char *v10; // r15
  char *v11; // rsi
  char *v12; // r14
  int i; // edi
  int v14; // eax
  __int64 v15; // rax
  int v16; // ebx
  __int128 Destination; // [rsp+30h] [rbp-C8h] BYREF
  volatile void *Sourcea[2]; // [rsp+40h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-A8h]
  int v20; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v22; // [rsp+64h] [rbp-94h]
  int v23; // [rsp+68h] [rbp-90h]
  int v24; // [rsp+6Ch] [rbp-8Ch]
  char *v25; // [rsp+70h] [rbp-88h]
  volatile void *v26; // [rsp+78h] [rbp-80h]
  volatile void *v27; // [rsp+80h] [rbp-78h]
  char *v28; // [rsp+88h] [rbp-70h]
  PVOID Buffer; // [rsp+90h] [rbp-68h]
  __int128 v30; // [rsp+98h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-50h]
  int v32; // [rsp+B0h] [rbp-48h]
  __int64 v33; // [rsp+B8h] [rbp-40h] BYREF
  int v34; // [rsp+C0h] [rbp-38h]
  int v35; // [rsp+C4h] [rbp-34h]

  if ( !Source )
  {
    return 3221225485LL;
  }
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  RtlCopyFromUser(&v30, Source, 0x1CuLL);
  v33 = *((_QWORD *)&v30 + 1);
  v34 = v31;
  v3 = 0;
  if ( v32 == 1 )
  {
    v3 = 2;
  }
  v35 = v3 | BYTE4(v31) & 1;
  if ( !a2 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v3 | BYTE4(v31) & 1u);
    result = (*(__int64 (__fastcall **)(__int128 *, __int64 *, _QWORD))(DxgkWin32kInterface + 640))(&v30, &v33, 0LL);
    if ( (int)result < 0 )
    {
      return 3221225473LL;
    }
    return result;
  }
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  RtlCopyFromUser(&Destination, a2, 0x20uLL);
  if ( (unsigned int)(Destination - 1) > 1
    || !Sourcea[1]
    || HIDWORD(Destination) > 0x1000
    || DWORD1(Destination) > HIDWORD(Destination) >> 2
    || DWORD2(Destination) > 0x400 )
  {
    return 3221225485LL;
  }
  v6 = 4 * DWORD1(Destination);
  v7 = (unsigned int)(DWORD2(Destination) * 4 * DWORD1(Destination));
  v8 = (char *)PALLOCMEM(v7, 0x706D7447u);
  v10 = v8;
  Buffer = v8;
  if ( !v8 )
  {
    return 3221225473LL;
  }
  if ( v6 == HIDWORD(Destination) )
  {
    RtlCopyFromUser(v8, Sourcea[1], v7);
  }
  else
  {
    v11 = (char *)Sourcea[1];
    v27 = Sourcea[1];
    v12 = v8;
    v28 = v8;
    for ( i = DWORD2(Destination); ; --i )
    {
      v19 = i;
      if ( !i )
      {
        break;
      }
      RtlCopyFromUser(v12, v11, v6);
      v11 += HIDWORD(Destination);
      v27 = v11;
      v12 += v6;
      v28 = v12;
    }
  }
  v24 = 0;
  if ( (_DWORD)Destination == 1 )
  {
    v20 = 2;
  }
  else
  {
    v14 = 0;
    v9 = 4LL;
    if ( (_DWORD)Destination == 2 )
    {
      v14 = 4;
    }
    v20 = v14;
  }
  v21 = *(_QWORD *)((char *)&Destination + 4);
  v22 = v6;
  v23 = DWORD2(v30);
  v25 = v10;
  v26 = Sourcea[0];
  v15 = DxDdGetDxgkWin32kInterface(v9);
  v16 = (*(__int64 (__fastcall **)(__int128 *, __int64 *, int *, _QWORD))(v15 + 648))(&v30, &v33, &v20, 0LL);
  GreDeleteFastMutex(v10);
  if ( v16 < 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v16;
}
