/*
 * XREFs of CreateMultipartUserClassKey @ 0x1800C3BD4
 * Callers:
 *     BaseRegSetValueInternal @ 0x1800C4DEC (BaseRegSetValueInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18004E5C4 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x18004EF68 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18004F204 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C39CC (BaseRegMapClassOnAccessDenied.c)
 */

__int64 __fastcall CreateMultipartUserClassKey(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // r12
  int v4; // esi
  unsigned int v5; // r14d
  __int64 result; // rax
  int v7; // edi
  HANDLE v8; // r15
  HANDLE v9; // r13
  bool v10; // zf
  const wchar_t *Buffer; // rbx
  const wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int v14; // r9d
  __int64 v15; // rax
  __int16 v16; // ax
  void *v17; // r12
  int v18; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+60h] [rbp-A0h]
  _DWORD v24[3]; // [rsp+64h] [rbp-9Ch]
  UNICODE_STRING Source; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v26; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v27; // [rsp+90h] [rbp-70h]
  __int16 v28; // [rsp+98h] [rbp-68h] BYREF
  const wchar_t *v29; // [rsp+A0h] [rbp-60h]
  __int128 v30; // [rsp+A8h] [rbp-58h] BYREF
  __int16 *v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+C0h] [rbp-40h]
  __int128 v33; // [rsp+C8h] [rbp-38h]
  char v34; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v35[399]; // [rsp+E1h] [rbp-1Fh] BYREF

  v2 = a2;
  v27 = a2;
  v4 = 0;
  v34 = 0;
  memset_0(v35, 0, 0x181uLL);
  Source.Length = 0;
  v5 = 1;
  v23 = 0;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  Handle = 0LL;
  *(_QWORD *)&v24[1] = &v34;
  v20 = 1;
  v24[0] = 386;
  v22 = 0LL;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (__int64)&v22);
  if ( (int)result >= 0 )
  {
    v26.Buffer = 0LL;
    v7 = BaseRegMapClassOnAccessDenied((__int64)&v22, &Handle, &v26, &v20, 0LL);
    BaseRegReleaseKeySemantics((__int64)&v22);
    if ( v7 >= 0 )
    {
      v8 = Handle;
      v9 = 0LL;
      v10 = Handle == KeyHandle;
      Buffer = v26.Buffer;
      v12 = v26.Buffer;
      if ( !v10 )
        v9 = Handle;
      v21 = v9;
      while ( 1 )
      {
        v13 = wcschr(v12, 0x5Cu);
        if ( !v13 )
          break;
        ++v5;
        v12 = v13 + 1;
      }
      if ( v5 )
      {
        while ( 1 )
        {
          if ( *Buffer != 92 || v4 == v5 - 1 )
          {
            v29 = Buffer;
            if ( v4 == v5 - 1 )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( Buffer[v15] );
              v16 = 2 * v15;
            }
            else
            {
              v16 = 2 * (wcschr(Buffer, 0x5Cu) - Buffer);
            }
            v28 = v16;
            v17 = v9;
            LODWORD(v30) = 48;
            *((_QWORD *)&v30 + 1) = v8;
            v32 = 64;
            v31 = &v28;
            v33 = 0LL;
            v18 = Wow64NtCreateKey(&v21, 0x2000000u, &v30, v14, 0LL, 0, 0LL, 0LL);
            v9 = v21;
            v7 = v18;
            v8 = v21;
            if ( v17 )
              NtClose(v17);
            if ( v7 < 0 )
            {
LABEL_22:
              v2 = v27;
              Handle = v8;
              break;
            }
            Buffer = wcschr(Buffer, 0x5Cu) + 1;
          }
          else
          {
            ++Buffer;
          }
          if ( ++v4 >= v5 )
            goto LABEL_22;
        }
      }
      if ( v26.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26.Buffer);
        v8 = Handle;
      }
      if ( v7 >= 0 )
        *v2 = v8;
    }
    return (unsigned int)v7;
  }
  return result;
}
