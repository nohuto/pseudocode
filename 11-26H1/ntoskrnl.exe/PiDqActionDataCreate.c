/*
 * XREFs of PiDqActionDataCreate
 * Callers:
 *     PiDqQuerySerializeActionQueue
 * Callees:
 *     ExAllocatePool2
 *     PiDqActionDataFree
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqGetPnpObjectType
 *     PnpAllocatePWSTR
 */

__int64 __fastcall PiDqActionDataCreate(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v6; // r14
  char *Pool2; // rax
  _DWORD *v8; // rdi
  __int64 *v9; // r13
  int PWSTR; // ebx
  int v11; // r8d
  unsigned int v12; // r10d
  unsigned int PnpObjectType; // r14d
  int v14; // eax
  int ChangedProperties; // eax
  __int64 v17; // r9
  int AllPropertiesInBestLanguage; // eax
  unsigned int v19[18]; // [rsp+50h] [rbp-48h] BYREF

  v19[0] = 0;
  *a4 = 0LL;
  v6 = a4;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'XpnP');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  if ( *(_QWORD *)(a3 + 16) )
  {
    v9 = (__int64 *)(Pool2 + 16);
    *(_DWORD *)Pool2 = *(_DWORD *)(a3 + 32);
    *((_DWORD *)Pool2 + 2) = *(_DWORD *)(a1 + 16);
    PWSTR = PnpAllocatePWSTR(*(_WORD **)(*(_QWORD *)(a3 + 16) + 16LL), 0x7FFFFFFFuLL, 0x58706E50u, (PVOID *)Pool2 + 2);
    if ( PWSTR < 0 )
    {
      goto LABEL_19;
    }
    if ( !*(_DWORD *)(a1 + 64) && (*(_DWORD *)(a1 + 40) & 2) == 0 || (unsigned int)(*v8 - 1) > 1 )
    {
      goto LABEL_12;
    }
    PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)(a1 + 16));
    v14 = *(_DWORD *)(a1 + 40);
    if ( (v14 & 2) != 0 )
    {
      if ( v11 == 1 )
      {
        v17 = *v9;
        if ( (v14 & 4) != 0 )
        {
          PWSTR = PiDqActionDataGetAllPropertiesInBestLanguage(
                    a2,
                    0,
                    PnpObjectType,
                    v17,
                    *(_WORD **)(a1 + 56),
                    (const void **)v8 + 4,
                    v8 + 6,
                    v19);
          if ( PWSTR < 0 )
          {
            goto LABEL_19;
          }
          AllPropertiesInBestLanguage = PiDqActionDataGetAllPropertiesInBestLanguage(
                                          a2,
                                          1,
                                          PnpObjectType,
                                          *v9,
                                          *(_WORD **)(a1 + 56),
                                          (const void **)v8 + 4,
                                          v8 + 6,
                                          v19);
        }
        else
        {
          PWSTR = PiDqActionDataGetAllPropertiesInAllLanguages(
                    a2,
                    0,
                    PnpObjectType,
                    v17,
                    (const void **)v8 + 4,
                    v8 + 6,
                    v19);
          if ( PWSTR < 0 )
          {
            goto LABEL_19;
          }
          AllPropertiesInBestLanguage = PiDqActionDataGetAllPropertiesInAllLanguages(
                                          a2,
                                          1,
                                          PnpObjectType,
                                          *v9,
                                          (const void **)v8 + 4,
                                          v8 + 6,
                                          v19);
        }
        PWSTR = AllPropertiesInBestLanguage;
        if ( AllPropertiesInBestLanguage == -1073741772 )
        {
          PWSTR = 0;
          goto LABEL_11;
        }
        goto LABEL_10;
      }
      ChangedProperties = PiDqActionDataGetChangedProperties(
                            a2,
                            PnpObjectType,
                            *v9,
                            *(_BYTE *)(a1 + 40) & 4,
                            *(_WORD **)(a1 + 56),
                            0LL,
                            0,
                            *(_QWORD *)(a3 + 24),
                            (const void **)v8 + 4,
                            v8 + 6);
    }
    else if ( v11 == 1 )
    {
      ChangedProperties = PiDqActionDataGetRequestedProperties(
                            a2,
                            PnpObjectType,
                            *v9,
                            v14 & 4,
                            *(_WORD **)(a1 + 56),
                            *(_QWORD *)(a1 + 72),
                            v12,
                            (_QWORD *)v8 + 4,
                            v8 + 6);
    }
    else
    {
      ChangedProperties = PiDqActionDataGetChangedProperties(
                            a2,
                            PnpObjectType,
                            *v9,
                            *(_BYTE *)(a1 + 40) & 4,
                            *(_WORD **)(a1 + 56),
                            *(_QWORD *)(a1 + 72),
                            v12,
                            *(_QWORD *)(a3 + 24),
                            (const void **)v8 + 4,
                            v8 + 6);
    }
    PWSTR = ChangedProperties;
LABEL_10:
    if ( PWSTR >= 0 )
    {
LABEL_11:
      v6 = a4;
      goto LABEL_12;
    }
LABEL_19:
    PiDqActionDataFree(v8);
    return (unsigned int)PWSTR;
  }
  PWSTR = 0;
  *((_DWORD *)Pool2 + 2) = 1;
  *(_DWORD *)Pool2 = 0;
LABEL_12:
  if ( *v8 == 2 && !v8[6] )
  {
    goto LABEL_19;
  }
  *v6 = v8;
  return (unsigned int)PWSTR;
}
