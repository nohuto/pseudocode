/*
 * XREFs of KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline
 *     KeValidateBugCheckCallbackRecord
 *     KiDeduplicateTriageDumpDataArrays
 *     KiValidateComponentName
 *     KiValidateTriageDumpDataArray
 */

char KiInvokeBugCheckAddTriageDumpDataCallbacks()
{
  __int64 v0; // rax
  PVOID *v1; // rbx
  __int64 v2; // rdx
  __int64 *v3; // rdi
  _DWORD *v4; // r15
  __int64 *v5; // rdx
  __int128 v7; // [rsp+38h] [rbp-60h] BYREF
  __int128 v8; // [rsp+48h] [rbp-50h]
  __int128 v9; // [rsp+58h] [rbp-40h]
  __int64 v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+A0h] [rbp+8h] BYREF
  PVOID *v12; // [rsp+A8h] [rbp+10h] BYREF
  PVOID *v13; // [rsp+B0h] [rbp+18h]
  PVOID *v14; // [rsp+B8h] [rbp+20h]

  LOBYTE(v0) = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v1 = (PVOID *)KeBugCheckReasonCallbackListHead;
  if ( KeBugCheckReasonCallbackListHead && qword_140F27D58 )
  {
    v12 = &KeBugCheckReasonCallbackListHead;
    while ( 1 )
    {
      v13 = v1;
      if ( v1 == &KeBugCheckReasonCallbackListHead )
      {
        break;
      }
      LOBYTE(v0) = KeValidateBugCheckCallbackRecord((__int64)v1, 7, &v12);
      if ( (_BYTE)v0 )
      {
        v14 = v1;
        *(_QWORD *)&v7 = 0LL;
        *((_QWORD *)&v7 + 1) = 0x200000000000001LL;
        LODWORD(v8) = KiBugCheckData[0];
        *((_QWORD *)&v8 + 1) = qword_140F28248;
        v9 = xmmword_140F28250;
        v10 = qword_140F28260;
        LOBYTE(v0) = guard_dispatch_icall_no_overrides(7LL, v1, &v7);
        if ( (_QWORD)v7
          && (LOBYTE(v0) = KiValidateTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)v7, v2, 0x2000000u), (_BYTE)v0)
          && (LOBYTE(v0) = KiValidateComponentName((__int64)v1[3], &v11), (_BYTE)v0) )
        {
          if ( (unsigned int)Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline() )
          {
            v3 = (__int64 *)KeBugCheckTriageDumpDataArrayListHead;
            if ( KeBugCheckTriageDumpDataArrayListHead )
            {
              if ( qword_140F27D68 )
              {
                v4 = (_DWORD *)v7;
                while ( v3 != &KeBugCheckTriageDumpDataArrayListHead )
                {
                  KiDeduplicateTriageDumpDataArrays(v4, (__int64)v3);
                  v3 = (__int64 *)*v3;
                }
              }
            }
          }
          *(_QWORD *)(v7 + 40) = v1[3];
          *(_DWORD *)(v7 + 32) = v11 + 1;
          v5 = (__int64 *)qword_140F27D68;
          if ( *(__int64 **)qword_140F27D68 != &KeBugCheckTriageDumpDataArrayListHead )
          {
            __fastfail(3u);
          }
          v0 = v7;
          *(_QWORD *)v7 = &KeBugCheckTriageDumpDataArrayListHead;
          *(_QWORD *)(v0 + 8) = v5;
          *v5 = v0;
          qword_140F27D68 = v0;
          *((_BYTE *)v1 + 44) = 3;
        }
        else
        {
          *((_WORD *)v1 + 22) = 260;
        }
      }
      else if ( !v12 )
      {
        return v0;
      }
      v1 = (PVOID *)*v1;
    }
  }
  return v0;
}
