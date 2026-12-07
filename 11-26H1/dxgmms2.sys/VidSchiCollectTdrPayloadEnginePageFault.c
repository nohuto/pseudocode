/*
 * XREFs of ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     VidSchiResetEngine
 *     VidSchiResetHwEngine
 * Callees:
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     VidSchiDecrementDeviceReference
 */

void __fastcall VidSchiCollectTdrPayloadEnginePageFault(struct _VIDSCH_NODE *a1, struct _TDR_RECOVERY_CONTEXT *a2)
{
  char *v2; // r9
  _BYTE *v4; // r8
  __int64 v6; // rcx
  char *v7; // rdx
  char *v8; // rax

  v2 = (char *)a1 + 2164;
  *((_QWORD *)a2 + 351) = *((_QWORD *)a1 + 273);
  v4 = (char *)a2 + 2821;
  if ( a1 == (struct _VIDSCH_NODE *)-2164LL )
  {
    goto LABEL_9;
  }
  v6 = 15LL;
  v7 = (char *)a2 + 2821;
  do
  {
    if ( v6 == -2147483631 )
    {
      break;
    }
    if ( !*v2 )
    {
      break;
    }
    *v7++ = *v2++;
    --v6;
  }
  while ( v6 );
  v8 = v7 - 1;
  if ( v6 )
  {
    v8 = v7;
  }
  *v8 = 0;
  if ( !v6 )
  {
LABEL_9:
    *v4 = 0;
  }
  *((_DWORD *)a2 + 709) = *((_DWORD *)a1 + 545);
  if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() && *((_QWORD *)a2 + 366) )
  {
    if ( *((_QWORD *)a1 + 178) )
    {
      TdrPrepareNotificationForEnginePageFault((__int64)a2);
      VidSchiDecrementDeviceReference(*((char **)a1 + 178), 0);
      *((_QWORD *)a1 + 178) = 0LL;
    }
  }
}
