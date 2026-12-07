/*
 * XREFs of PiUEventHandleRegistration
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     Feature_2784913723__private_IsEnabledDeviceUsageNoInline
 *     KeReleaseGuardedMutex
 *     PiDmGetObject
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 *     PiUEventHashGuidIntoBucket
 *     PiUEventHashStringIntoBucket
 *     PiUEventInitClientRegistrationContext
 *     PsGetCurrentThreadProcessId
 *     RtlStringCchLengthW
 *     SeCaptureSubjectContext
 */

__int64 __fastcall PiUEventHandleRegistration(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  _WNF_STATE_NAME *inited; // rdi
  int Object; // ebx
  char v9; // bp
  int v10; // ecx
  int v11; // eax
  void **v12; // r14
  size_t v13; // r10
  int v14; // ecx
  int v15; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v17; // rcx
  int DmObjectFromUserHandle; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rcx
  _WNF_STATE_NAME **v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // rcx
  _WNF_STATE_NAME **v27; // rdx
  __int64 v28; // rdx
  _WNF_STATE_NAME **v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rdx
  _WNF_STATE_NAME **v32; // r8
  size_t pcchLength; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v35[6]; // [rsp+28h] [rbp-30h] BYREF
  _WNF_STATE_NAME v36; // [rsp+68h] [rbp+10h] BYREF

  v35[0] = 0LL;
  v36 = 0LL;
  if ( !a2 || a3 != 936 || a4 != 8 )
  {
    Object = -1073741811;
    goto LABEL_63;
  }
  inited = PiUEventInitClientRegistrationContext();
  if ( inited )
  {
    v9 = 0;
    inited[6] = (_WNF_STATE_NAME)PsGetCurrentThreadProcessId();
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&inited[7]);
    Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)a2, 0x104uLL, &pcchLength);
    if ( Object < 0 )
    {
      goto LABEL_16;
    }
    if ( *(_DWORD *)(a2 + 520) != 416 )
    {
      goto LABEL_16;
    }
    v10 = *(_DWORD *)(a2 + 528);
    if ( v10 >= 4 )
    {
      goto LABEL_16;
    }
    v11 = *(_DWORD *)(a2 + 524);
    if ( (v11 & 0xFFFFFFFC) != 0 || (v11 & 1) != 0 && v10 )
    {
      goto LABEL_16;
    }
    if ( (v11 & 2) != 0 && (unsigned int)(v10 - 2) > 1 )
    {
      goto LABEL_16;
    }
    v12 = (void **)(a2 + 536);
    v13 = 200LL;
    if ( v10 == 1 )
    {
      if ( (((unsigned __int64)*v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
LABEL_16:
        Object = -1073741811;
LABEL_17:
        PiUEventFreeClientRegistrationContext((char *)inited, v9);
        goto LABEL_63;
      }
    }
    else if ( v10 == 2 )
    {
      Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)(a2 + 536), 0xC8uLL, &pcchLength);
      if ( Object < 0 )
      {
        goto LABEL_16;
      }
    }
    if ( *(_DWORD *)(a2 + 528) == 3 )
    {
      Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)(a2 + 536), v13, &pcchLength);
      if ( Object < 0 )
      {
        goto LABEL_16;
      }
    }
    inited[16].Data[1] = *(_DWORD *)(a2 + 528);
    v14 = *(_DWORD *)(a2 + 528);
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( (unsigned int)(v15 - 1) > 1 )
        {
          goto LABEL_16;
        }
        if ( (*(_DWORD *)(a2 + 524) & 2) == 0 )
        {
          Object = PiDmGetObject(1, (unsigned __int16 *)(a2 + 536), &inited[3]);
          if ( Object < 0 )
          {
            goto LABEL_17;
          }
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_2784913723__private_IsEnabledDeviceUsageNoInline();
        v17 = *v12;
        if ( IsEnabledDeviceUsageNoInline )
        {
          DmObjectFromUserHandle = PiUEventGetDmObjectFromUserHandle(v17, (PVOID *)&inited[3], &v36);
        }
        else
        {
          if ( (int)PiUEventGetDeviceInstanceIdFromUserHandle(v17, v35, &v36) < 0 )
          {
            goto LABEL_16;
          }
          DmObjectFromUserHandle = PiDmGetObject(1, *(unsigned __int16 **)(v35[0] + 8LL), &inited[3]);
        }
        Object = DmObjectFromUserHandle;
        if ( DmObjectFromUserHandle < 0 )
        {
          goto LABEL_17;
        }
        inited[4] = v36;
        LOBYTE(inited[5].Data[0]) = 0;
      }
    }
    else if ( (*(_DWORD *)(a2 + 524) & 1) == 0 )
    {
      *(_OWORD *)inited[3].Data = *(_OWORD *)v12;
    }
    *(_WNF_STATE_NAME *)a2 = inited[11];
    *(_QWORD *)(a5 + 8) = 8LL;
    ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
    v19 = *(_DWORD *)(a2 + 528);
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 != 1 )
          {
            Object = -1073741811;
            goto LABEL_60;
          }
          if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
          {
            v22 = 13;
          }
          else
          {
            v22 = PiUEventHashStringIntoBucket((wchar_t *)(a2 + 536));
          }
          v23 = 2LL * v22;
          v24 = (_WNF_STATE_NAME **)qword_140F85B48[v23];
          if ( *v24 == (_WNF_STATE_NAME *)((char *)&PiUEventDevInstancePropertyClientList + v23 * 8) )
          {
            ++PiUEventDevInstancePropertyClientCount;
            *inited = (_WNF_STATE_NAME)((char *)&PiUEventDevInstancePropertyClientList + v23 * 8);
            inited[1] = (_WNF_STATE_NAME)v24;
            *v24 = inited;
            qword_140F85B48[v23] = (__int64)inited;
LABEL_59:
            v9 = 1;
LABEL_60:
            KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
            if ( Object >= 0 )
            {
              goto LABEL_64;
            }
            goto LABEL_17;
          }
        }
        else
        {
          if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
          {
            v25 = 13;
          }
          else
          {
            v25 = PiUEventHashStringIntoBucket((wchar_t *)(a2 + 536));
          }
          v26 = 2LL * v25;
          v27 = (_WNF_STATE_NAME **)qword_140F85A68[v26];
          if ( *v27 == (_WNF_STATE_NAME *)((char *)&PiUEventDevInstanceClientList + v26 * 8) )
          {
            ++PiUEventDevInstanceClientCount;
            *inited = (_WNF_STATE_NAME)((char *)&PiUEventDevInstanceClientList + v26 * 8);
            inited[1] = (_WNF_STATE_NAME)v27;
            *v27 = inited;
            qword_140F85A68[v26] = (__int64)inited;
            goto LABEL_59;
          }
        }
      }
      else
      {
        v28 = 2LL * (unsigned int)PiUEventHashStringIntoBucket(*(wchar_t **)(*(_QWORD *)&inited[3] + 16LL));
        v29 = (_WNF_STATE_NAME **)qword_140F858C8[v28];
        if ( *v29 == (_WNF_STATE_NAME *)((char *)&PiUEventDevHandleClientList + v28 * 8) )
        {
          ++PiUEventDevHandleClientCount;
          *inited = (_WNF_STATE_NAME)((char *)&PiUEventDevHandleClientList + v28 * 8);
          inited[1] = (_WNF_STATE_NAME)v29;
          *v29 = inited;
          qword_140F858C8[v28] = (__int64)inited;
          goto LABEL_59;
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 524) & 1) != 0 )
      {
        v30 = 13;
      }
      else
      {
        v30 = PiUEventHashGuidIntoBucket((unsigned __int8 *)(a2 + 536));
      }
      v31 = 2LL * v30;
      v32 = (_WNF_STATE_NAME **)qword_140F85C68[v31];
      if ( *v32 == (_WNF_STATE_NAME *)((char *)&PiUEventDevInterfaceClientList + v31 * 8) )
      {
        ++PiUEventDevInterfaceClientCount;
        *inited = (_WNF_STATE_NAME)((char *)&PiUEventDevInterfaceClientList + v31 * 8);
        inited[1] = (_WNF_STATE_NAME)v32;
        *v32 = inited;
        qword_140F85C68[v31] = (__int64)inited;
        goto LABEL_59;
      }
    }
    __fastfail(3u);
  }
  Object = -1073741670;
LABEL_63:
  inited = 0LL;
LABEL_64:
  *(_QWORD *)(a1 + 32) = inited;
  return (unsigned int)Object;
}
