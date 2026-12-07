/*
 * XREFs of KitLogFeatureUsage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     memset_0
 *     RtlPcToFileName
 *     RtlPcToFilePath
 */

NTSTATUS __fastcall KitLogFeatureUsage(ULONGLONG a1, unsigned __int64 a2, int a3)
{
  int v6; // ebx
  wchar_t *Buffer; // rdx
  unsigned __int16 Length; // cx
  int v9; // eax
  __int16 v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  UNICODE_STRING v13; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  int *v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int16 *v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  wchar_t *v19; // [rsp+90h] [rbp-70h]
  int v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+9Ch] [rbp-64h]
  _BYTE v22[512]; // [rsp+A0h] [rbp-60h] BYREF

  v12 = a3;
  v11 = 0;
  v13 = 0LL;
  if ( KitEtwHandle && EtwEventEnabled(KitEtwHandle, &KitFeatureIdUsedEvent) )
  {
    if ( a3 )
    {
      v6 = a3 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          goto LABEL_9;
        }
        a2 = *(_QWORD *)(a2 + 8);
        if ( !a2 )
        {
          goto LABEL_9;
        }
      }
      a2 = *(_QWORD *)(a2 + 24);
    }
    if ( a2 )
    {
      memset_0(v22, 0, 0x1FEuLL);
      v13.MaximumLength = 510;
      v13.Buffer = (wchar_t *)v22;
      v9 = KeGetCurrentIrql() > 1u ? RtlPcToFileName(a2, &v13) : RtlPcToFilePath(a2, &v13);
      if ( v9 >= 0 )
      {
        Buffer = v13.Buffer;
        Length = v13.Length;
        goto LABEL_15;
      }
    }
LABEL_9:
    Buffer = L"Missing";
    Length = 14;
    v12 = 3;
LABEL_15:
    v19 = Buffer;
    v15 = &v12;
    UserData.Ptr = a1;
    v11 = Length >> 1;
    v16 = 4LL;
    v17 = &v11;
    v20 = Length;
    *(_QWORD *)&UserData.Size = 16LL;
    v18 = 2LL;
    v21 = 0;
    return EtwWriteEx(KitEtwHandle, &KitFeatureIdUsedEvent, 0LL, 0, 0LL, 0LL, 4u, &UserData);
  }
  return 0;
}
