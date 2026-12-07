/*
 * XREFs of PepParkMask
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_D
 */

int __fastcall PepParkMask(__int64 a1, __int64 a2)
{
  int result; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r14
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  void *v9; // [rsp+40h] [rbp-20h]
  __int128 v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp-8h]
  unsigned int v12; // [rsp+A0h] [rbp+40h] BYREF

  result = 0;
  v11 = 0LL;
  v10 = 0LL;
  v12 = 0;
  v8 = 0LL;
  LODWORD(v9) = 0;
  if ( !PepSkipParkNotification )
  {
    result = dword_140019990;
    if ( dword_140019990 >= (unsigned int)dword_140019304 )
    {
      memset(&PepParkLists, 0, (unsigned int)(16 * dword_140019304));
      v5 = 0;
      KeInitializeEnumerationContext((__int64)&v10, (__int64)&unk_140019748);
      result = KeEnumerateNextProcessor((__int64)&v12, (__int64)&v10);
      if ( !result )
      {
        do
        {
          v6 = v12;
          v7 = *(_QWORD *)(DevExts + 8LL * v12);
          *((_QWORD *)&PepParkLists + 2 * v5) = *(_QWORD *)(v7 + 1120);
          *((_BYTE *)&PepParkLists + 16 * v5++ + 8) = KeCheckProcessorAffinityEx(a2, v6);
          result = KeEnumerateNextProcessor((__int64)&v12, (__int64)&v10);
        }
        while ( !result );
        if ( v5 )
        {
          *((_QWORD *)&v8 + 1) = a1;
          LODWORD(v8) = v5;
          v9 = &PepParkLists;
          result = ((__int64 (__fastcall *)(_QWORD, __int128 *))qword_1400196A0)(*(_QWORD *)(v7 + 1120), &v8);
          if ( result < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              result = WPP_RECORDER_SF_D(
                         WPP_GLOBAL_Control->AutoLogContext,
                         4u,
                         (ULONG)2,
                         0x16u,
                         (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
                         result);
            }
            PepSkipParkNotification = 1;
          }
        }
      }
    }
  }
  return result;
}
