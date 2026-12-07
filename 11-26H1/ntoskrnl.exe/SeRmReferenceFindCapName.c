/*
 * XREFs of SeRmReferenceFindCapName
 * Callers:
 *     AdtpBuildContextFromSecurityDescriptor
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     SepRmReferenceFindCap
 *     SepValidateCAPID
 */

__int64 __fastcall SeRmReferenceFindCapName(PSID Sid1, _DWORD *a2, _QWORD *a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rdi
  _QWORD *Pool2; // r14
  int v8; // esi
  int Cap; // eax
  __int64 Blink_high; // r9
  unsigned int v11; // r10d
  __int64 i; // r8
  unsigned int v13; // edx
  __int64 v14; // rbp
  char *j; // r15
  __int64 v16; // rbx
  unsigned __int16 v17; // cx
  int v18; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0LL;
  v20 = 0LL;
  Pool2 = 0LL;
  v8 = SepValidateCAPID((__int64)Sid1);
  if ( v8 >= 0 )
  {
    Cap = SepRmReferenceFindCap(Sid1, &v20);
    v3 = v20;
    v8 = Cap;
    if ( Cap >= 0 )
    {
      Blink_high = HIDWORD(v20[2].Linkage.Blink);
      v11 = 0;
      for ( i = 0LL; (unsigned int)i < (unsigned int)Blink_high; v11 += v13 )
      {
        v13 = **((unsigned __int16 **)&v20[2].Signature + i);
        if ( v13 <= 2 )
        {
          v13 = 0;
        }
        i = (unsigned int)(i + 1);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11 + 16 * Blink_high, 'pSeS');
      if ( Pool2 )
      {
        v14 = 0LL;
        for ( j = (char *)&Pool2[2 * HIDWORD(v3[2].Linkage.Blink)];
              (unsigned int)v14 < HIDWORD(v3[2].Linkage.Blink);
              j += 2 * ((unsigned __int64)LOWORD(Pool2[v16]) >> 1) )
        {
          v16 = 2LL * (unsigned int)v14;
          Pool2[2 * (unsigned int)v14 + 1] = j;
          v17 = **((_WORD **)&v3[2].Signature + v14);
          if ( v17 <= 2u )
          {
            v17 = 0;
          }
          WORD1(Pool2[2 * (unsigned int)v14]) = v17;
          LOWORD(Pool2[2 * (unsigned int)v14]) = v17;
          memmove(j, *(const void **)(*(&v3[2].Signature + v14) + 8), v17);
          v14 = (unsigned int)(v14 + 1);
        }
      }
      else
      {
        v8 = -1073741801;
      }
    }
  }
  *a3 = Pool2;
  if ( v3 )
  {
    v18 = HIDWORD(v3[2].Linkage.Blink);
  }
  else
  {
    v18 = 0;
  }
  *a2 = v18;
  return (unsigned int)v8;
}
