/*
 * XREFs of SeCaptureObjectTypeList
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall SeCaptureObjectTypeList(char *a1, unsigned int a2, char a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  unsigned int v5; // edi
  char *v6; // r12
  unsigned int v7; // esi
  char *Pool2; // r15
  __int64 v10; // rbx
  unsigned int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 UShortFromUser; // r12
  char *v15; // r13
  volatile void *ULong64FromUser; // rax
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-A8h]
  _QWORD v22[4]; // [rsp+60h] [rbp-68h]

  v4 = a4;
  v5 = a2;
  v6 = a1;
  *a4 = 0LL;
  if ( a3 == 1 )
  {
    v7 = 0;
    Pool2 = 0LL;
    if ( !a2 )
    {
LABEL_3:
      *v4 = Pool2;
      return v7;
    }
    if ( a1 )
    {
      v10 = a2;
      v22[0] = a2;
      ProbeForRead(a1, 16LL * a2, 4u);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 48 * v10, 'tOeS');
      if ( Pool2 )
      {
        v11 = 0;
        while ( 1 )
        {
          v18 = v11;
          if ( v11 >= v5 )
          {
            break;
          }
          v12 = v11;
          v13 = 16LL * v11;
          UShortFromUser = (unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)&v6[v13]);
          v12 *= 48LL;
          v15 = &Pool2[v12];
          ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)&a1[v13 | 8]);
          RtlCopyFromUser(&Pool2[v12 | 4], ULong64FromUser, 0x10uLL);
          if ( (unsigned __int16)UShortFromUser > 4u )
          {
            goto LABEL_10;
          }
          *(_WORD *)v15 = UShortFromUser;
          *((_WORD *)v15 + 1) = 0;
          *((_QWORD *)v15 + 3) = 0LL;
          *((_DWORD *)v15 + 8) = 0;
          *((_QWORD *)v15 + 5) = 0LL;
          if ( v18 )
          {
            if ( (unsigned int)UShortFromUser > (unsigned int)*(unsigned __int16 *)&Pool2[48 * v18 - 48] + 1
              || !(_WORD)UShortFromUser )
            {
              goto LABEL_10;
            }
            v17 = *((_DWORD *)v22 + UShortFromUser + 1);
          }
          else
          {
            if ( (_WORD)UShortFromUser )
            {
              goto LABEL_10;
            }
            v17 = -1;
          }
          *((_DWORD *)v15 + 5) = v17;
          *((_DWORD *)&v22[1] + UShortFromUser) = v18;
          v11 = v18 + 1;
          v5 = a2;
          v6 = a1;
        }
        v4 = a4;
        goto LABEL_3;
      }
      v7 = -1073741670;
    }
    else
    {
LABEL_10:
      v7 = -1073741811;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return v7;
  }
  return 3221225474LL;
}
