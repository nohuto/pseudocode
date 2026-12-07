/*
 * XREFs of SepCaptureUnicodeStringArray
 * Callers:
 *     NtQuerySecurityAttributesToken
 *     NtQuerySecurityPolicy
 *     SepCaptureTokenSecurityAttributesInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlCopyFromUser
 *     SeCaptureUnicodeStringStructures
 *     SepReleaseUnicodeStringArray
 */

__int64 __fastcall SepCaptureUnicodeStringArray(__int64 a1, unsigned int a2, char a3, __int64 *a4)
{
  __int64 v5; // rsi
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rbx
  SIZE_T v9; // rdx
  unsigned int v10; // ecx
  unsigned __int16 *v11; // r15
  unsigned int v12; // r8d
  _QWORD *Pool2; // rax
  _QWORD *v14; // r13
  char *v15; // rbx
  size_t v16; // rax
  volatile void *v17; // rdx
  unsigned int v18; // ebx
  void *Src; // [rsp+80h] [rbp+8h] BYREF
  char v20; // [rsp+90h] [rbp+18h]
  __int64 *v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v20 = a3;
  v5 = a2;
  v6 = 0;
  Src = 0LL;
  *a4 = 0LL;
  if ( !a1 )
  {
    if ( !a2 )
    {
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    result = SeCaptureUnicodeStringStructures(a1, a2, a3, &Src);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = 16 * v5;
    if ( (unsigned __int64)(16 * v5) > 0xFFFFFFFF )
    {
      SepReleaseUnicodeStringArray(Src, a3);
      return 3221225621LL;
    }
    v9 = (unsigned int)v8;
    v10 = 0;
    v11 = (unsigned __int16 *)Src;
    while ( v10 < (unsigned int)v5 )
    {
      v12 = v9 + *((unsigned __int16 *)Src + 8 * v10);
      if ( v12 < (unsigned int)v9 )
      {
        v18 = -1073741675;
LABEL_21:
        SepReleaseUnicodeStringArray(v11, a3);
        return v18;
      }
      v9 = v12;
      ++v10;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'tAeS');
    v14 = Pool2;
    if ( !Pool2 )
    {
      v18 = -1073741670;
      goto LABEL_21;
    }
    memmove(Pool2, v11, 16 * v5);
    v15 = (char *)(((unsigned __int64)v14 + (v8 | 1)) & 0xFFFFFFFFFFFFFFFEuLL);
    while ( v6 < (unsigned int)v5 )
    {
      v16 = v11[8 * v6];
      v17 = *(volatile void **)&v11[8 * v6 + 4];
      if ( (_WORD)v16 )
      {
        if ( ((unsigned __int8)v17 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      RtlCopyFromUser(v15, v17, v16);
      v14[2 * v6 + 1] = v15;
      WORD1(v14[2 * v6]) = v14[2 * v6];
      v15 += v11[8 * v6++];
    }
    SepReleaseUnicodeStringArray(v11, a3);
    *v21 = (__int64)v14;
  }
  else
  {
    *a4 = a1;
  }
  return 0LL;
}
