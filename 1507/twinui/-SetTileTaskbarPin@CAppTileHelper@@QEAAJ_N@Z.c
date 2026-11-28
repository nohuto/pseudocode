/*
 * XREFs of ?SetTileTaskbarPin@CAppTileHelper@@QEAAJ_N@Z @ 0x18051CE8C
 * Callers:
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$QueueTask@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@Z @ 0x18051C2D8 (--$QueueTask@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??_GSetTileTaskbarPinData@@QEAAPEAXI@Z @ 0x18051C410 (--_GSetTileTaskbarPinData@@QEAAPEAXI@Z.c)
 *     ?IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051CBB0 (-IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CAppTileHelper::SetTileTaskbarPin(CAppTileHelper *this, char a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( a2 != CAppTileHelper::IsTilePinnedToTaskbar(this) )
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
      v5[1] = 0LL;
    else
      v6 = 0LL;
    if ( v6 )
    {
      *(_BYTE *)v6 = a2;
      EventActivityIdControl(1u, (LPGUID)v6 + 1);
      v4 = CMarshaledInterface::Marshal(
             v6 + 1,
             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             *((_QWORD *)this + 1),
             1);
      if ( v4 < 0
        || (v11 = v6,
            v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_e435976adf63d31e8fb26ef0c3eee647_>(
                   v8,
                   (__int64)v7,
                   v9,
                   &v11),
            v4 < 0) )
      {
        SetTileTaskbarPinData::`scalar deleting destructor'((LPSTREAM **)v6, v7);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
