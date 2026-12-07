/*
 * XREFs of KiSchedulerAssistBugCheckAddPagesCallback
 * Callers:
 *     <none>
 * Callees:
 *     MmIsAddressValidEx
 */

void __fastcall KiSchedulerAssistBugCheckAddPagesCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  int v4; // eax
  __int64 v6; // rsi
  __int64 v7; // rbx
  _QWORD **v8; // r14
  _QWORD *v9; // rsi
  _QWORD *v10; // rbp
  __int64 v11; // rcx
  __int64 *v12; // rcx

  v4 = ReasonSpecificData[3];
  *((_QWORD *)ReasonSpecificData + 3) = 0LL;
  ReasonSpecificData[2] = 0;
  if ( v4 == 159 || v4 == 226 || v4 == 456 )
  {
    v6 = *(_QWORD *)ReasonSpecificData;
    if ( *(_QWORD *)ReasonSpecificData )
    {
      v7 = *(_QWORD *)v6;
      if ( *(_DWORD *)(v6 + 16) < (unsigned int)(10 * KeNumberProcessors_0) )
      {
        goto LABEL_7;
      }
    }
    else
    {
      v7 = PsActiveProcessHead;
LABEL_7:
      while ( (__int64 *)v7 != &PsActiveProcessHead && MmIsAddressValidEx(v7 - 472) )
      {
        if ( (*(_DWORD *)(v7 + 1060) & 0x800000) != 0 )
        {
          v8 = (_QWORD **)(v7 + 408);
          if ( v6 )
          {
            v9 = *(_QWORD **)(v6 + 8);
          }
          else
          {
            v9 = *v8;
          }
          do
          {
            if ( v9 == v8 )
            {
              v6 = 0LL;
              goto LABEL_22;
            }
            if ( !MmIsAddressValidEx((__int64)(v9 - 175)) )
            {
              return;
            }
            v10 = v9;
            v9 = (_QWORD *)*v9;
            v11 = *(v10 - 54);
          }
          while ( !v11 || !MmIsAddressValidEx(v11) );
          v12 = *(__int64 **)ReasonSpecificData;
          *((_QWORD *)ReasonSpecificData + 2) = *(v10 - 54);
          *((_QWORD *)ReasonSpecificData + 3) = 1LL;
          ReasonSpecificData[2] = -2147483647;
          if ( !v12 )
          {
            dword_140F28210 = 0;
            v12 = (__int64 *)&KiSchedulerAssistAddPagesCallbackContext;
            *(_QWORD *)ReasonSpecificData = &KiSchedulerAssistAddPagesCallbackContext;
          }
          *v12 = v7;
          v12[1] = (__int64)v9;
          *((_DWORD *)v12 + 4) += ReasonSpecificData[6];
          return;
        }
LABEL_22:
        v7 = *(_QWORD *)v7;
      }
    }
  }
}
