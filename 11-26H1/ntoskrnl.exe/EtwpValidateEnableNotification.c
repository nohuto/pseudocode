/*
 * XREFs of EtwpValidateEnableNotification
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckNotificationAccess
 *     EtwpValidateFilterDescriptors
 */

__int64 __fastcall EtwpValidateEnableNotification(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned int **a5,
        __int64 a6)
{
  bool v6; // cf
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned int *v13; // rax
  bool v14; // zf
  unsigned int v15; // r8d
  int v16; // edx
  int v17; // eax
  unsigned int v18; // edx
  __int64 result; // rax
  int v20; // eax

  v6 = *(_DWORD *)(a2 + 4) < 0x78u;
  *a5 = 0LL;
  if ( v6 || *(_DWORD *)(a2 + 116) && (unsigned int)EtwpValidateFilterDescriptors(a2, a6) || *(_DWORD *)(a2 + 72) > 2u )
  {
    return 3221225485LL;
  }
  v11 = *(unsigned __int16 *)(a2 + 78);
  *(_BYTE *)(a4 + 18) = (v11 & 0x8000u) != 0;
  if ( (v11 & 0x8000u) != 0 )
  {
    v20 = *(_DWORD *)(a2 + 80);
    if ( (v20 & 0x20) != 0 || (v20 & 0x400) != 0 )
    {
      return 3221225485LL;
    }
LABEL_30:
    v15 = 0;
    goto LABEL_19;
  }
  if ( v11 == 3 )
  {
    return 3221225506LL;
  }
  v12 = *(_QWORD *)&PrivateLoggerNotificationGuid.Data1 - *(_QWORD *)(a2 + 40);
  if ( *(_QWORD *)&PrivateLoggerNotificationGuid.Data1 == *(_QWORD *)(a2 + 40) )
  {
    v12 = *(_QWORD *)PrivateLoggerNotificationGuid.Data4 - *(_QWORD *)(a2 + 48);
  }
  if ( !v12 )
  {
    return 3221225485LL;
  }
  v13 = EtwpAcquireLoggerContextByLoggerId(a1, v11, 0);
  if ( !v13 )
  {
    goto LABEL_31;
  }
  v14 = a1 == EtwpHostSiloState;
  *a5 = v13;
  if ( !v14 && (*(_DWORD *)(a2 + 80) & 0x400) != 0 || (*(_DWORD *)(a2 + 80) & 0x20) != 0 && (v13[3] & 0x1030800) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v13[204] & 0x40) != 0 )
  {
LABEL_31:
    v15 = -1073741162;
    goto LABEL_19;
  }
  *(_OWORD *)a4 = *(_OWORD *)(v13 + 69);
  if ( (v13[3] & 0x80u) != 0 )
  {
    *(_BYTE *)(a4 + 16) = 1;
  }
  if ( (v13[3] & 0x1000000) != 0 )
  {
    *(_BYTE *)(a4 + 17) = 1;
  }
  if ( !a3 )
  {
    goto LABEL_30;
  }
  v15 = EtwpCheckNotificationAccess(a2 + 40, (unsigned int *)a4);
LABEL_19:
  v16 = *(_DWORD *)(a2 + 80);
  v17 = v16 | 0x40;
  v18 = v16 & 0xFFFFFFEF;
  if ( (*(_DWORD *)(a2 + 80) & 0x10) == 0 )
  {
    v18 = v17;
  }
  result = v15;
  *(_DWORD *)(a2 + 80) = v18;
  return result;
}
