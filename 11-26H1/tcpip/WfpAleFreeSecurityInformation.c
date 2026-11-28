/*
 * XREFs of WfpAleFreeSecurityInformation @ 0x1400EDB50
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAleFreeSecurityInformation(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char v4; // r9
  signed __int32 v5; // edx
  unsigned __int32 v6; // ecx
  void *v7; // rdi
  __int64 v8; // rax
  char v9; // r9
  signed __int32 v10; // edx
  unsigned __int32 v11; // ecx
  void *v12; // rbx
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h]
  volatile signed __int32 *v14; // [rsp+30h] [rbp+8h]

  if ( a1 )
  {
    v2 = a1[62];
    if ( v2 )
      WfpAleDecrementWaitRef(v2 + 32);
    v3 = a1[61];
    if ( v3 )
    {
      v13 = (volatile signed __int32 *)(v3 + 32);
      v4 = *(_BYTE *)(v3 + 36);
      do
      {
        v6 = *v13 & 3 | (4 * ((unsigned __int32)*v13 >> 2) - 4);
        if ( v4 && v6 < 4 )
          v6 |= 2u;
        v5 = *v13;
      }
      while ( v5 != _InterlockedCompareExchange(v13, v6, v5) );
      if ( v6 < 4 && (v6 & 3) != 1 )
      {
        v7 = *(void **)(v3 + 56);
        (*(void (__fastcall **)(_QWORD))(v3 + 48))(*(_QWORD *)(v3 + 40));
        if ( gAleDebugEnabled )
        {
          if ( v7 != (void *)0xBADBADFABADBADFALL && v7 )
            ExFreePoolWithTag(v7, 0);
        }
      }
    }
    v8 = a1[60];
    if ( v8 )
    {
      v14 = (volatile signed __int32 *)(v8 + 72);
      v9 = *(_BYTE *)(v8 + 76);
      do
      {
        v11 = *v14 & 3 | (4 * ((unsigned __int32)*v14 >> 2) - 4);
        if ( v9 && v11 < 4 )
          v11 |= 2u;
        v10 = *v14;
      }
      while ( v10 != _InterlockedCompareExchange(v14, v11, v10) );
      if ( v11 < 4 && (v11 & 3) != 1 )
      {
        v12 = *(void **)(v8 + 96);
        (*(void (__fastcall **)(_QWORD))(v8 + 88))(*(_QWORD *)(v8 + 80));
        if ( gAleDebugEnabled )
        {
          if ( v12 != (void *)0xBADBADFABADBADFALL )
          {
            if ( v12 )
              ExFreePoolWithTag(v12, 0);
          }
        }
      }
    }
  }
}
