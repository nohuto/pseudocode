/*
 * XREFs of HalpIommuCleanupPageTable
 * Callers:
 *     HalpIommuFreeDmaDomain
 * Callees:
 *     __security_check_cookie
 *     Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledDeviceUsageNoInline
 *     HalpMmAllocCtxFree
 *     memset_0
 */

void __fastcall HalpIommuCleanupPageTable(__int64 a1)
{
  char *v1; // rdi
  __int64 v3; // rbx
  size_t v4; // r8
  unsigned int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r13
  char *v9; // r15
  __int64 v10; // r14
  __int64 v11; // r12
  _DWORD v12[6]; // [rsp+20h] [rbp-98h] BYREF
  _OWORD v13[3]; // [rsp+38h] [rbp-80h] BYREF

  v1 = *(char **)(a1 + 16);
  memset(v13, 0, sizeof(v13));
  if ( v1 )
  {
    v3 = 0LL;
    v4 = 4LL * *(unsigned int *)(a1 + 24);
    *(_QWORD *)&v13[0] = v1;
    memset_0(v12, 0, v4);
    do
    {
      if ( (unsigned int)Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledDeviceUsageNoInline() )
      {
        v1 = (char *)*((_QWORD *)v13 + v3);
      }
      v5 = 1 << *(_DWORD *)(a1 + 4 * v3 + 36);
      v6 = *(unsigned int *)(a1 + 28);
      if ( (_DWORD)v3 == *(_DWORD *)(a1 + 24) - 1 )
      {
        memset_0(v1, 0, (unsigned __int64)v5 << v6);
        HalpMmAllocCtxFree(v7, (__int64)v1);
      }
      else
      {
        v8 = (unsigned int)v3;
        v9 = &v1[v5 << v6];
        while ( 1 )
        {
          v10 = (unsigned int)v12[v3];
          if ( (unsigned int)v10 >= v5 )
          {
            break;
          }
          v11 = *(_QWORD *)&v9[8 * v10];
          v12[v3] = v10 + 1;
          if ( v11 )
          {
            memset_0(&v1[(_DWORD)v10 << v6], 0, 1LL << v6);
            v3 = (unsigned int)(v3 + 1);
            *(_QWORD *)&v9[8 * v10] = 0LL;
            *((_QWORD *)v13 + v8 + 1) = v11;
            goto LABEL_13;
          }
        }
        HalpMmAllocCtxFree(v6, (__int64)v1);
        v12[v3] = 0;
      }
      v3 = (unsigned int)(v3 - 1);
LABEL_13:
      if ( !(unsigned int)Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledDeviceUsageNoInline() )
      {
        v1 = (char *)*((_QWORD *)v13 + (int)v3);
      }
    }
    while ( (int)v3 >= 0 );
  }
}
