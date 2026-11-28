/*
 * XREFs of PciIsSameResource @ 0x14002AADC
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x14001BE30 (PciEarlyRestoreSkipAllowed.c)
 *     PciEarlyRestoreBus @ 0x140027EC4 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1400280C0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsSameResource(
        char a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3)
{
  unsigned int v6; // r11d
  unsigned int v7; // r12d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // r8
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r9
  __int64 i; // r10
  int Type; // eax
  __int64 j; // r14
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v13; // rcx
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v14; // r15
  ULONGLONG v15; // rbx
  ULONGLONG Start; // [rsp+20h] [rbp-50h] BYREF
  PCM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[2]; // [rsp+28h] [rbp-48h]
  __int128 v19; // [rsp+38h] [rbp-38h]
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v20[2]; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+58h] [rbp-18h]
  ULONGLONG v22; // [rsp+B8h] [rbp+48h] BYREF

  Start = 0LL;
  v22 = 0LL;
  *(_OWORD *)Descriptor = 0LL;
  v19 = 0LL;
  *(_OWORD *)v20 = 0LL;
  v21 = 0LL;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      if ( a1 != 2 )
        return 0;
      v6 = 0;
      Descriptor[0] = a2 + 8;
      v7 = 4;
      v8 = 0LL;
      Descriptor[1] = a2 + 9;
      v9 = 0LL;
      *(_QWORD *)&v19 = a2 + 10;
      *((_QWORD *)&v19 + 1) = a2 + 11;
      v20[0] = a3 + 8;
      v20[1] = a3 + 9;
      *(_QWORD *)&v21 = a3 + 10;
      *((_QWORD *)&v21 + 1) = a3 + 11;
      goto LABEL_8;
    }
    v7 = 3;
    Descriptor[0] = a2 + 7;
    Descriptor[1] = a2 + 8;
    *(_QWORD *)&v19 = a2 + 9;
    v20[0] = a3 + 7;
    v6 = 2;
    v20[1] = a3 + 8;
    *(_QWORD *)&v21 = a3 + 9;
  }
  else
  {
    v7 = 0;
    v6 = 6;
  }
  v9 = a3 + 6;
  v8 = a2 + 6;
LABEL_8:
  for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
  {
    Type = a2[i].Type;
    if ( (_BYTE)Type != a3[i].Type )
      return 0;
    if ( Type != 1 && Type != 3 )
    {
      if ( Type != 7 )
        continue;
      if ( a2[i].u.Generic.Start.HighPart != a3[i].u.Generic.Start.HighPart )
        return 0;
    }
    if ( a2[i].u.Generic.Length != a3[i].u.Generic.Length
      || a2[i].u.Generic.Start.LowPart != a3[i].u.Generic.Start.LowPart )
    {
      return 0;
    }
  }
  if ( v8
    && v9
    && (v8->Type != v9->Type
     || v8->u.Generic.Length != v9->u.Generic.Length
     || v8->u.Generic.Start.QuadPart != v9->u.Generic.Start.QuadPart) )
  {
    return 0;
  }
  for ( j = 0LL; (unsigned int)j < v7; j = (unsigned int)(j + 1) )
  {
    v13 = Descriptor[j];
    v14 = v20[j];
    if ( !v13 )
      return 0;
    if ( !v14 )
      return 0;
    if ( v14->Type != v13->Type )
      return 0;
    if ( v13->Type )
    {
      v15 = RtlCmDecodeMemIoResource(v13, &Start);
      if ( v15 != RtlCmDecodeMemIoResource(v14, &v22) || Start != v22 )
        return 0;
    }
  }
  if ( a1 != 2 )
    return 1;
  if ( a2[6].u.Generic.Length == a3[6].u.Generic.Length )
    return a2[6].u.Generic.Start.LowPart == a3[6].u.Generic.Start.LowPart;
  return 0;
}
