/*
 * XREFs of CsrCaptureMessageMultiUnicodeStringsInPlace
 * Callers:
 *     <none>
 * Callees:
 *     CsrAllocateCaptureBuffer
 *     CsrCaptureMessageString
 */

__int64 __fastcall CsrCaptureMessageMultiUnicodeStringsInPlace(__int64 *a1, unsigned int a2, __int64 a3)
{
  char v3; // bp
  __int64 v7; // rsi
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *CaptureBuffer; // rax
  __int64 v12; // rdi
  const void **v13; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rdx

  v3 = LdrpIsSecureProcess;
  if ( LdrpIsSecureProcess )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = *a1;
  if ( !*a1 )
  {
    v8 = 0;
    v9 = 0LL;
    if ( a2 )
    {
      do
      {
        v10 = *(_QWORD *)(a3 + 8 * v9);
        if ( v10 )
        {
          v8 += *(unsigned __int16 *)(v10 + 2);
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (_DWORD)v9 != a2 );
    }
    CaptureBuffer = CsrAllocateCaptureBuffer(a2, v8);
    v7 = (__int64)CaptureBuffer;
    if ( !CaptureBuffer )
    {
      return 3221225495LL;
    }
    v3 = LdrpIsSecureProcess;
    *a1 = (__int64)CaptureBuffer;
  }
  v12 = 0LL;
  if ( a2 )
  {
    do
    {
      v13 = *(const void ***)(a3 + 8 * v12);
      if ( v13 )
      {
        if ( !v3 )
        {
          CsrCaptureMessageString(
            v7,
            v13[1],
            *(unsigned __int16 *)v13,
            *((unsigned __int16 *)v13 + 1),
            *(unsigned __int16 **)(a3 + 8 * v12));
          v14 = *((unsigned __int16 *)v13 + 1);
          if ( (unsigned __int16)v14 > *(_WORD *)v13 )
          {
            v15 = *(unsigned __int16 *)v13;
            if ( v14 - v15 >= 2 )
            {
              *((_WORD *)v13[1] + (v15 >> 1)) = 0;
            }
          }
        }
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (_DWORD)v12 != a2 );
  }
  return 0LL;
}
