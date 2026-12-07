/*
 * XREFs of PopFxInitializeSocSubsystemStaticInfo
 * Callers:
 *     PopFxEnablePlatformStates
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxBugCheck
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopPluginInitializeSocSubsystemStaticInfo
 *     PopPluginQuerySocSubsystemCount
 *     RtlHashUnicodeString
 *     RtlStringCchCopyW
 *     wcsncmp
 */

__int64 __fastcall PopFxInitializeSocSubsystemStaticInfo(int a1)
{
  __int64 v2; // rcx
  NTSTATUS v3; // ebx
  unsigned int *v4; // rsi
  unsigned int v5; // ebx
  unsigned int *Pool2; // rax
  __int64 v7; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rdi
  unsigned int v10; // eax
  char v11; // cl
  unsigned int v12; // r15d
  ULONG_PTR v13; // r12
  unsigned int v14; // edi
  __int64 v15; // rbx
  unsigned int v16; // eax
  const wchar_t *v17; // r13
  __int64 v18; // r12
  __int16 v19; // cx
  __int16 v20; // ax
  unsigned int **v21; // rax
  char v23; // [rsp+28h] [rbp-E0h]
  _QWORD v24[6]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  ULONG_PTR BugCheckParameter4; // [rsp+68h] [rbp-A0h]
  int v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+74h] [rbp-94h]
  wchar_t pszDest[64]; // [rsp+88h] [rbp-80h] BYREF

  v25 = 0LL;
  memset(v24, 0, sizeof(v24));
  memset_0(pszDest, 0, sizeof(pszDest));
  if ( PopFxProcessorPlugin
    && (v27 = a1, v28 = 0LL, (unsigned __int8)PopPluginQuerySocSubsystemCount(v2, (__int64)&v27)) )
  {
    v4 = (unsigned int *)PopFxLookupSocSubsystemsByPlatformIdleState(a1);
    if ( v4 )
    {
      v3 = STATUS_INVALID_PARAMETER_1;
LABEL_6:
      ExFreePoolWithTag(v4, 'MXFP');
      return (unsigned int)v3;
    }
    v5 = v28;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 344 * (int)v28 + 24, 'MXFP');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v8 = 0;
    Pool2[4] = a1;
    Pool2[5] = v5;
    if ( v5 )
    {
      while ( 1 )
      {
        v9 = 86LL * v8;
        *(_QWORD *)&v4[v9 + 8] = &v4[v9 + 27];
        v4[v9 + 6] = 0x800000;
        HIWORD(v4[v9 + 10]) = 128;
        *(_QWORD *)&v4[v9 + 12] = &v4[v9 + 59];
        LOWORD(v4[v9 + 10]) = 0;
        v4[v9 + 14] = v8;
        LODWORD(v24[0]) = a1;
        v24[1] = 0LL;
        HIDWORD(v24[0]) = v4[v9 + 14];
        LOWORD(v24[2]) = v4[v9 + 6];
        *(_OWORD *)((char *)&v24[2] + 2) = *(_OWORD *)((char *)&v4[v9 + 6] + 2);
        *(_QWORD *)((char *)&v24[4] + 2) = *(_QWORD *)((char *)&v4[v9 + 10] + 2);
        *(_DWORD *)((char *)&v24[5] + 2) = *(unsigned int *)((char *)&v4[v9 + 12] + 2);
        HIWORD(v24[5]) = HIWORD(v4[v9 + 13]);
        v25 = 0LL;
        PopPluginInitializeSocSubsystemStaticInfo(v7, (__int64)v24);
        LOWORD(v4[v9 + 10]) = v24[4];
        LOWORD(v4[v9 + 6]) = v24[2];
        *(_QWORD *)&v4[v9 + 16] = v24[1];
        v4[v9 + 26] = v25;
        v3 = RtlHashUnicodeString((PCUNICODE_STRING)&v4[v9 + 10], 0, 0, &v4[v9 + 15]);
        if ( v3 < 0 )
        {
          goto LABEL_6;
        }
        v10 = v4[5];
        if ( ++v8 >= v10 )
        {
          v11 = 0;
          v12 = 0;
          v23 = 0;
          if ( v10 )
          {
            while ( 1 )
            {
              v13 = v12;
              v14 = 0;
              v15 = 86LL * v12;
              v16 = v4[v15 + 14];
              *(GUID *)&v4[v15 + 18] = GUID_SLEEPSTUDY_BLOCKER_TOP_LEVEL_SOC_SUBSYSTEM;
              LOWORD(v4[v15 + 19]) = a1;
              HIWORD(v4[v15 + 19]) = v16 + 1;
              v17 = *(const wchar_t **)&v4[v15 + 8];
              if ( v4[5] )
              {
                while ( 1 )
                {
                  v18 = 86LL * v14;
                  BugCheckParameter4 = v14;
                  if ( v14 != v12
                    && !wcsncmp(*(const wchar_t **)&v4[v15 + 12], *(const wchar_t **)&v4[v18 + 12], 0x40uLL) )
                  {
                    PopFxBugCheck(0x706uLL, 0x25uLL, 0x4E616D65uLL, BugCheckParameter4);
                  }
                  if ( !wcsncmp(v17, *(const wchar_t **)&v4[v18 + 12], 0x40uLL) )
                  {
                    break;
                  }
                  if ( ++v14 >= v4[5] )
                  {
                    v11 = v23;
                    v13 = v12;
                    goto LABEL_19;
                  }
                }
                v19 = a1;
                v20 = v4[v18 + 14] + 1;
              }
              else
              {
LABEL_19:
                if ( v11 )
                {
                  if ( wcsncmp(v17, pszDest, 0x40uLL) )
                  {
                    PopFxBugCheck(0x706uLL, 0x25uLL, 0x50617265uLL, v13);
                  }
                }
                else
                {
                  RtlStringCchCopyW(pszDest, 0x40uLL, v17);
                  v23 = 1;
                }
                v20 = 0;
                v19 = 0;
              }
              *(GUID *)&v4[v15 + 22] = GUID_SLEEPSTUDY_BLOCKER_TOP_LEVEL_SOC_SUBSYSTEM;
              LOWORD(v4[v15 + 23]) = v19;
              ++v12;
              HIWORD(v4[v15 + 23]) = v20;
              if ( v12 >= v4[5] )
              {
                break;
              }
              v11 = v23;
            }
          }
          break;
        }
      }
    }
    v21 = (unsigned int **)qword_140F138E8;
    if ( *(__int64 **)qword_140F138E8 != &SocSubsystemsList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = &SocSubsystemsList;
    v3 = 0;
    *((_QWORD *)v4 + 1) = v21;
    *v21 = v4;
    qword_140F138E8 = (__int64)v4;
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v3;
}
