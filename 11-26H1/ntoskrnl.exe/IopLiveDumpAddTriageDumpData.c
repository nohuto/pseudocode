/*
 * XREFs of IopLiveDumpAddTriageDumpData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeValidateBugCheckCallbackRecord
 *     KiValidateComponentName
 *     KiValidateTriageDumpDataArray
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall IopLiveDumpAddTriageDumpData(__int64 a1, __int64 a2)
{
  PVOID *v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int i; // edi
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  unsigned int v15; // [rsp+B0h] [rbp+40h] BYREF
  PVOID *v16; // [rsp+B8h] [rbp+48h] BYREF

  v2 = (PVOID *)KeBugCheckReasonCallbackListHead;
  v14 = 0LL;
  v15 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( KeBugCheckReasonCallbackListHead && qword_140F27D58 )
  {
    v16 = &KeBugCheckReasonCallbackListHead;
    while ( v2 != &KeBugCheckReasonCallbackListHead )
    {
      if ( KeValidateBugCheckCallbackRecord((__int64)v2, 7, &v16) )
      {
        LODWORD(v12) = *(_DWORD *)a1;
        *((_QWORD *)&v12 + 1) = *(_QWORD *)(a1 + 8);
        v13 = *(_OWORD *)(a1 + 16);
        v14 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)&v11 = 0LL;
        HIDWORD(v11) = 0x2000000;
        guard_dispatch_icall_no_overrides(7LL, v2, &v11);
        if ( (_QWORD)v11 )
        {
          if ( KiValidateTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)v11, v5, 0x2000000u) )
          {
            if ( KiValidateComponentName((__int64)v2[3], &v15) )
            {
              if ( *(_DWORD *)(v11 + 16) )
              {
                MiAddRangeToCrashDump(a2, (unsigned __int64)v2[3], v15 + 1LL, 0);
                v6 = v11;
                for ( i = 0; i < *(_DWORD *)(v6 + 16); ++i )
                {
                  v8 = *(_QWORD *)(v6 + 16LL * i + 48);
                  if ( v8 )
                  {
                    v9 = *(_QWORD *)(v6 + 16LL * i + 56);
                    if ( v9 )
                    {
                      MiAddRangeToCrashDump(a2, v8, v9, 0);
                      v6 = v11;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if ( !v16 )
      {
        return 0LL;
      }
      v2 = (PVOID *)*v2;
    }
  }
  return 0LL;
}
