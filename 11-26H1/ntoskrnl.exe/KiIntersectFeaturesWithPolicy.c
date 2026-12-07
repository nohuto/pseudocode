/*
 * XREFs of KiIntersectFeaturesWithPolicy
 * Callers:
 *     KiInitializeXSaveConfiguration
 * Callees:
 *     KeHwPolicyLocateResource
 *     KiGetProcessorInformation
 *     KiIsXSaveFeatureAllowed
 */

void __fastcall KiIntersectFeaturesWithPolicy(__int64 a1, __int64 *a2)
{
  unsigned int v2; // esi
  __int64 *v3; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r14
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v8; // r13
  __int64 v9; // r12
  unsigned __int64 v10; // r15
  _QWORD *v11; // rbx
  unsigned int v12; // edi
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r13d
  _QWORD *v16; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+B0h] [rbp+50h] BYREF
  int v23; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0;
  v3 = a2;
  v19 = 0LL;
  v20[0] = 0LL;
  if ( *a2 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v5 = KeHwPolicyLocateResource(a1, 101LL, (wchar_t *)KeXSavePolicyId, (PVOID *)&v16, &v17);
    if ( v5 < 0 && KeXSavePolicyId != 1 )
    {
      KeXSavePolicyId = 1LL;
      v5 = KeHwPolicyLocateResource(a1, 101LL, (wchar_t *)1, (PVOID *)&v16, &v17);
    }
    if ( v5 == STATUS_DRIVER_UNABLE_TO_LOAD )
    {
      *((_DWORD *)v3 + 5) &= 0xFFFFFFF8;
      *v3 = 0LL;
      v3[67] = 0LL;
    }
    else
    {
      v6 = 0LL;
      KiGetProcessorInformation(&v19, (_DWORD *)v20 + 1, &v23, &v22);
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = v3[67];
      v9 = *v3;
      v10 = *v3 | v8;
      v18 = v8;
      v20[1] = CurrentPrcb->UpdateSignature.QuadPart;
      if ( v10 )
      {
        v11 = v16;
        v12 = 0;
        do
        {
          if ( v12 >= 0x40 )
          {
            break;
          }
          v13 = v10;
          if ( (v10 & 1) != 0 )
          {
            v14 = v11[2];
            if ( _bittest64(&v14, v12) )
            {
              if ( *((_DWORD *)v11 + 6) )
              {
                v15 = *((_DWORD *)v11 + 6);
                do
                {
                  if ( LODWORD(v11[2 * v2 + 4]) == v12
                    && KiIsXSaveFeatureAllowed((__int64)v11, v2, (__int64)CurrentPrcb, (__int64)&v19) )
                  {
                    _bittestandset64(&v6, v12);
                  }
                  ++v2;
                }
                while ( v2 < v15 );
                v13 = v10;
              }
              v2 = 0;
            }
          }
          v10 >>= 1;
          ++v12;
        }
        while ( v13 >= 2 );
        v3 = a2;
        v8 = v18;
      }
      *v3 = v6 & v9;
      v3[67] = v6 & v8;
    }
  }
}
