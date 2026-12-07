/*
 * XREFs of PnpGetDeviceDependencyList
 * Callers:
 *     PiControlGetPropertyData
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PiGetDependentList
 *     PiGetProviderList
 *     PiListEntryToDependencyEdge
 *     PnpReleaseDependencyRelationsLock
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlStringCchCopyExW
 *     RtlStringCchLengthW
 */

__int64 __fastcall PnpGetDeviceDependencyList(__int64 a1, int a2, wchar_t *a3, unsigned int a4, unsigned int *a5)
{
  __int64 v5; // rbx
  wchar_t *v6; // r13
  int v7; // r12d
  wchar_t *v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  size_t v10; // rsi
  int v11; // ebx
  __int64 *DependentList; // rax
  __int64 *v14; // rcx
  unsigned int v15; // edi
  __int64 *v16; // r15
  __int64 v17; // rax
  const wchar_t *v18; // rcx
  __int64 *v19; // rax
  unsigned __int16 *v20; // r13
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r10
  __int64 v26; // r10
  __int64 v27; // r12
  wchar_t *v28; // r15
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-40h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v32; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v33; // [rsp+50h] [rbp-28h]
  __int64 *v34; // [rsp+58h] [rbp-20h]
  __int64 *v35; // [rsp+60h] [rbp-18h]
  __int64 v36; // [rsp+68h] [rbp-10h]
  size_t pcchLength; // [rsp+C0h] [rbp+48h] BYREF
  int v38; // [rsp+C8h] [rbp+50h]
  wchar_t *v39; // [rsp+D0h] [rbp+58h]
  unsigned int v40; // [rsp+D8h] [rbp+60h]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = a3;
  v7 = a2;
  pcchRemaining = a4;
  v8 = a3;
  CurrentThread = KeGetCurrentThread();
  pcchLength = 0LL;
  v10 = a4;
  ppszDestEnd = a3;
  --CurrentThread->KernelApcDisable;
  psz = 0LL;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      v11 = -1073741811;
      PnpReleaseDependencyRelationsLock();
      return (unsigned int)v11;
    }
    DependentList = PiGetDependentList(v5);
  }
  else
  {
    DependentList = PiGetProviderList(v5);
  }
  v14 = (__int64 *)*DependentList;
  v15 = 0;
  v11 = 0;
  v32 = DependentList;
  v16 = DependentList;
  if ( v14 != DependentList )
  {
    v36 = v7 != 0 ? 40LL : 32LL;
    do
    {
      v35 = (__int64 *)*v14;
      v21 = PiListEntryToDependencyEdge((__int64)v14, v7);
      v23 = *(_QWORD *)(v21 + v22);
      v24 = *(_QWORD *)(v23 + 48);
      if ( v24
        && (v25 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL)) != 0
        && (v18 = *(const wchar_t **)(v25 + 48)) != 0LL )
      {
        v11 = RtlStringCchLengthW(v18, 0xC8uLL, &pcchLength);
        if ( v11 < 0 )
        {
          goto LABEL_5;
        }
        v15 += ++pcchLength;
        if ( pcchLength <= v10 )
        {
          v11 = RtlStringCchCopyExW(v8, v10, *(NTSTRSAFE_PCWSTR *)(v26 + 48), &ppszDestEnd, &pcchRemaining, 0x800u);
          if ( v11 < 0 )
          {
            goto LABEL_5;
          }
          v8 = ppszDestEnd + 1;
          v10 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
        }
      }
      else
      {
        v19 = (__int64 *)(v23 + 56);
        v20 = *(unsigned __int16 **)(v23 + 56);
        v34 = (__int64 *)(v23 + 56);
        while ( v20 != (unsigned __int16 *)v19 )
        {
          v27 = (__int64)(v20 + 8);
          v33 = *(unsigned __int16 **)v20;
          v11 = PnpUnicodeStringToWstr(&psz, 0LL, v20 + 8);
          if ( v11 < 0 )
          {
            goto LABEL_5;
          }
          v28 = (wchar_t *)psz;
          v11 = RtlStringCchLengthW(psz, 0x7FFFuLL, &pcchLength);
          if ( v11 < 0 )
          {
LABEL_39:
            PnpUnicodeStringToWstrFree(v28, (__int64)(v20 + 8));
            PnpReleaseDependencyRelationsLock();
            goto LABEL_13;
          }
          v15 += ++pcchLength;
          if ( pcchLength <= v10 )
          {
            v11 = RtlStringCchCopyExW(v8, v10, v28, &ppszDestEnd, &pcchRemaining, 0x800u);
            if ( v11 < 0 )
            {
              goto LABEL_39;
            }
            v8 = ppszDestEnd + 1;
            v10 = pcchRemaining - 1;
            ++ppszDestEnd;
            --pcchRemaining;
          }
          v20 = v33;
          PnpUnicodeStringToWstrFree(v28, v27);
          v19 = v34;
        }
        if ( v11 < 0 )
        {
          goto LABEL_5;
        }
        v16 = v32;
        v7 = v38;
      }
      v14 = v35;
    }
    while ( v35 != v16 );
    if ( v11 < 0 )
    {
LABEL_5:
      PnpReleaseDependencyRelationsLock();
      if ( v11 < 0 )
      {
LABEL_13:
        if ( v11 != -1073741789 )
        {
          return (unsigned int)v11;
        }
      }
      goto LABEL_6;
    }
    v6 = v39;
  }
  v17 = v15++;
  if ( v15 <= v40 )
  {
    v6[v17] = 0;
    goto LABEL_5;
  }
  v11 = -1073741789;
  PnpReleaseDependencyRelationsLock();
LABEL_6:
  if ( a5 )
  {
    *a5 = v15;
  }
  return (unsigned int)v11;
}
