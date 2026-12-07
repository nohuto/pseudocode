/*
 * XREFs of RtlpLookupUserFunctionTableInverted
 * Callers:
 *     RtlGetImageBaseAndLoadConfig
 *     RtlpLookupUserFunctionTable
 * Callees:
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

volatile void *__fastcall RtlpLookupUserFunctionTableInverted(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int *v4; // r13
  unsigned int *v5; // r14
  int ULongFromUser; // esi
  unsigned __int64 ULong64FromUser; // rbx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // r14d
  int v11; // ebx
  unsigned int *v12; // r15
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  volatile void *v15; // rbx
  SIZE_T v16; // rdx
  signed __int32 v18[8]; // [rsp+0h] [rbp-88h] BYREF
  int v19; // [rsp+20h] [rbp-68h]
  int v20; // [rsp+24h] [rbp-64h]
  volatile void *v21; // [rsp+28h] [rbp-60h]
  volatile void *Address[2]; // [rsp+38h] [rbp-50h] BYREF
  SIZE_T Length; // [rsp+48h] [rbp-40h]
  int v25; // [rsp+A0h] [rbp+18h]
  __int64 v26; // [rsp+A8h] [rbp+20h]

  v2 = a2;
  *(_OWORD *)Address = 0LL;
  Length = 0LL;
  v4 = (unsigned int *)qword_140FC25C8;
  v5 = (unsigned int *)(qword_140FC25C8 + 8);
  v26 = qword_140FC25C8 + 8;
  ULongFromUser = RtlReadULongFromUser((unsigned int *)(qword_140FC25C8 + 8));
  v25 = ULongFromUser;
  v19 = 0;
  v20 = 0;
  ULong64FromUser = RtlReadULong64FromUser((__int64)(v4 + 6));
  if ( a1 < ULong64FromUser || a1 >= ULong64FromUser + (unsigned int)RtlReadULongFromUser(v4 + 8) )
  {
    v8 = RtlReadULongFromUser(v4);
    v9 = v8 - 1;
    if ( v8 != 1 && v9 <= 0x200 )
    {
      v10 = 1;
      v20 = 1;
      v19 = v8 - 1;
      while ( (int)v9 >= v10 )
      {
        v11 = (int)(v10 + v9) >> 1;
        v12 = &v4[6 * v11];
        v13 = RtlReadULong64FromUser((__int64)(v12 + 6));
        v14 = v13 + (unsigned int)RtlReadULongFromUser(v12 + 8);
        if ( v14 < v13 )
        {
          break;
        }
        if ( a1 < v13 )
        {
          if ( !v11 )
          {
            return 0LL;
          }
          v9 = v11 - 1;
          v19 = v11 - 1;
        }
        else
        {
          if ( a1 < v14 )
          {
            v4 += 6 * v11;
            v2 = a2;
            ULongFromUser = v25;
            v5 = (unsigned int *)v26;
            goto LABEL_14;
          }
          v10 = v11 + 1;
          v20 = v11 + 1;
        }
      }
    }
    return 0LL;
  }
LABEL_14:
  if ( v4 == (unsigned int *)-16LL )
  {
    return 0LL;
  }
  RtlCopyFromUser(Address, v4 + 4, 0x18uLL);
  v15 = Address[0];
  v21 = Address[0];
  *(volatile void **)v2 = Address[0];
  *(volatile void **)(v2 + 8) = Address[1];
  v16 = HIDWORD(Length);
  *(_QWORD *)(v2 + 16) = Length;
  ProbeForRead(v15, v16, 4u);
  ProbeForRead(*(volatile void **)(v2 + 8), 0x40uLL, 0x10000u);
  _InterlockedOr(v18, 0);
  if ( (unsigned int)RtlReadULongFromUser(v5) == ULongFromUser && (ULongFromUser & 1) == 0 )
  {
    return v15;
  }
  else
  {
    return 0LL;
  }
}
