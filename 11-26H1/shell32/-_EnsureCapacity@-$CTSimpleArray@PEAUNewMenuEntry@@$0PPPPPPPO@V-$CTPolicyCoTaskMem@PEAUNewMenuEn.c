/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z @ 0x18004D1A0
 * Callers:
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x18004D6BC (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1800AC79C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x1804E0B70 (--R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z.c)
 * Callees:
 *     ??$_ReallocArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@_KPEAPEAV01@@Z @ 0x18004C748 (--$_ReallocArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV-$C.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rcx
  unsigned __int128 v7; // rax
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  void *v11; // r8
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v6 )
    {
      v12 = 0LL;
      v7 = v6 * (unsigned __int128)2uLL;
      v8 = 2 * v6;
      if ( is_mul_ok(v6, 2uLL) )
      {
        v9 = v6;
        v10 = v6 + 4096;
        if ( v9 <= 0x1000 )
          v10 = v8;
        if ( a2 > v10 )
        {
          v2 = a2;
        }
        else if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v10;
        }
        v11 = *(void **)a1;
        v12 = 0LL;
        result = _ReallocArray<ATL::CComPtr<IOperationStatusTilePriv>,CTCoAllocPolicy>(
                   v10,
                   *((__int64 *)&v7 + 1),
                   v11,
                   v2,
                   &v12);
        if ( (int)result >= 0 )
        {
          *(_QWORD *)a1 = v12;
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return 2147942934LL;
      }
    }
  }
  return result;
}
