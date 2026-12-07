/*
 * XREFs of ?reserve@?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?resize@?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 * Callees:
 *     ??0?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??_G?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 */

char __fastcall Rtl::KArray<wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>,1>::reserve(
        unsigned int *a1,
        unsigned __int64 a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // ebx
  _QWORD *PoolWithTag; // r14
  unsigned int v7; // ecx
  PVOID *v8; // rdi
  unsigned int i; // r8d
  int v10; // r8d
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( *a1 >= a2 )
  {
    return 1;
  }
  if ( a2 < 0xFFFFFFFF )
  {
    v5 = 0;
    NumberOfBytes = 0LL;
    if ( (int)RtlULongLongMult(8uLL, a2, &NumberOfBytes) >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'rrAK');
      if ( PoolWithTag )
      {
        v7 = a1[1];
        v8 = (PVOID *)(a1 + 2);
        for ( i = 0; i < v7; i = v10 + 1 )
        {
          wistd::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>(
            &PoolWithTag[i],
            (__int64 *)*v8 + i);
          v7 = a1[1];
        }
        if ( *v8 )
        {
          if ( v7 )
          {
            do
            {
              wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::`scalar deleting destructor'((void **)*v8 + v5++);
            }
            while ( v5 < a1[1] );
            v8 = (PVOID *)(a1 + 2);
          }
          ExFreePoolWithTag(*v8, 'rrAK');
        }
        *a1 = v2;
        *v8 = PoolWithTag;
        return 1;
      }
    }
  }
  return 0;
}
