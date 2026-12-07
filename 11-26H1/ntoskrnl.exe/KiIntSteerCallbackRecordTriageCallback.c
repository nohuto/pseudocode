/*
 * XREFs of KiIntSteerCallbackRecordTriageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoAddTriageDumpDataBlock
 *     KiIntSteerCallbackRecordTriageCallbackInterruptObject
 *     memset_0
 */

void __fastcall KiIntSteerCallbackRecordTriageCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        PVOID ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 *v10; // rdi
  __int64 i; // rbx
  __int64 j; // rbp
  unsigned int v13; // edi
  __int64 v14; // rsi
  __int64 v15; // r8
  SIZE_T v16; // r9
  __int64 v17; // rbx
  ULONG MaxDataSize[2]; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-80h]
  PKBUGCHECK_REASON_CALLBACK_RECORD v20; // [rsp+30h] [rbp-78h]
  KBUGCHECK_CALLBACK_REASON v21; // [rsp+38h] [rbp-70h]
  PVOID v22; // [rsp+40h] [rbp-68h]
  ULONG v23; // [rsp+48h] [rbp-60h]

  memset_0(MaxDataSize, 0, 0x50uLL);
  v20 = Record;
  v10 = (__int64 *)KiIntTrackRootList;
  *(_QWORD *)MaxDataSize = &KiIntSteerTriageBuffer;
  v19 = 0;
  v21 = Reason;
  v22 = ReasonSpecificData;
  v23 = ReasonSpecificDataLength;
  if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
  {
    do
    {
      for ( i = v10[2]; (__int64 *)i != v10 + 2; i = *(_QWORD *)i )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 24); j = (unsigned int)(j + 1) )
        {
          KiIntSteerCallbackRecordTriageCallbackInterruptObject(
            (__int64)MaxDataSize,
            *(_QWORD *)(*(_QWORD *)(i + 32) + 8 * j));
        }
      }
      v10 = (__int64 *)*v10;
    }
    while ( v10 != &KiIntTrackRootList );
    v13 = v19;
    if ( v19 )
    {
      v14 = *(_QWORD *)MaxDataSize;
      IoAddTriageDumpDataBlock(*(__int64 *)MaxDataSize, (PVOID)0x40, v8, v9);
      v17 = 0LL;
      do
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(v14 + 8 * v17), (PVOID)0x120, v15, v16);
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (unsigned int)v17 < v13 );
    }
  }
}
