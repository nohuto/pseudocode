/*
 * XREFs of ?PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z @ 0x140002D50
 * Callers:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400023F0 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000AF70 (-PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400287D0 (-PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PmEnumerateOverlaps(
        struct _LIST_ENTRY *a1,
        unsigned __int64 a2,
        char *a3,
        int (__high *a4)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *),
        void *a5)
{
  _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v11; // rsi
  _LIST_ENTRY *v12; // rax
  _LIST_ENTRY *v13; // r14
  unsigned __int64 v14; // r14
  __int64 result; // rax
  char *v16; // rax
  __int64 v17; // r14
  char *v18; // rax

  for ( i = a1->Flink; i != a1; i = v11 )
  {
    Flink = i[1].Flink;
    v11 = i->Flink;
    if ( (unsigned __int64)Flink > a2 )
    {
      v16 = (char *)Flink - a2;
      if ( v16 >= a3 )
        break;
      v17 = (unsigned int)v16;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned __int64, void *))a4)(
                 1LL,
                 0LL,
                 (unsigned int)v16,
                 a2,
                 a5);
      if ( (int)result < 0 )
        return result;
      a3 -= v17;
      a2 += v17;
    }
    if ( !a3 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, char *, unsigned __int64, void *))a4)(4LL, 0LL, a3, a2, a5);
    v12 = i[1].Flink;
    if ( (unsigned __int64)v12 <= a2 )
    {
      v13 = i[2].Flink;
      if ( a2 - (unsigned __int64)v12 < (unsigned __int64)v13 )
      {
        v14 = (unsigned __int64)v13 - (a2 - (_QWORD)v12);
        if ( v14 >= (unsigned __int64)a3 )
          v14 = (unsigned __int64)a3;
        result = ((__int64 (__fastcall *)(__int64, _LIST_ENTRY *, unsigned __int64, unsigned __int64, void *))a4)(
                   2LL,
                   i,
                   v14,
                   a2,
                   a5);
        if ( (int)result < 0 )
          return result;
        a2 += v14;
        a3 -= v14;
        if ( !a3 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, char *, unsigned __int64, void *))a4)(4LL, 0LL, a3, a2, a5);
      }
    }
  }
  if ( !a3 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))a4)(4LL, 0LL, a3, a2, a5);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, char *, unsigned __int64, void *))a4)(3LL, 0LL, a3, a2, a5);
  if ( (int)result >= 0 )
  {
    v18 = a3;
    a3 = 0LL;
    a2 += (unsigned __int64)v18;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))a4)(4LL, 0LL, a3, a2, a5);
  }
  return result;
}
