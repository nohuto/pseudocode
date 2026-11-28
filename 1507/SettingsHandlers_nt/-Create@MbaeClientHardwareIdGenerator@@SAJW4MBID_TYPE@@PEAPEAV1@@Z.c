/*
 * XREFs of ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180222168
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x18021C6B4 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z @ 0x1802220C8 (--0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z.c)
 *     ??0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z @ 0x180222100 (--0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180222614 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 */

__int64 __fastcall MbaeClientHardwareIdGenerator::Create(int a1, MbaeHardwareIdGeneratorBase **a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // esi
  SimpleMbaeHardwareIdGenerator *v8; // rax
  MbaeHardwareIdGeneratorBase *v9; // rdi
  void **v10; // rax
  SimpleMbaeHardwareIdGenerator *v11; // rax
  SimpleMbaeHardwareIdGenerator *v12; // rax
  DecadeDecompositionMbaeHardwareIdGenerator *v13; // rax
  DecadeDecompositionMbaeHardwareIdGenerator *v14; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_b25ad97e8e3178962826d2313a9af4a1_Traceguids, a1);
  *a2 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 1 )
          {
            v7 = -2147024809;
            goto LABEL_27;
          }
          v8 = (SimpleMbaeHardwareIdGenerator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v8;
          if ( v8 )
          {
            SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(v8, L"MBAE:4:");
            v10 = &MbaeGsmNameHardwareIdGenerator::`vftable';
LABEL_20:
            *(_QWORD *)v9 = v10;
            goto LABEL_22;
          }
        }
        else
        {
          v11 = (SimpleMbaeHardwareIdGenerator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v11;
          if ( v11 )
          {
            SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(v11, L"MBAE:3:");
            v10 = &MbaeCdmaNameHardwareIdGenerator::`vftable';
            goto LABEL_20;
          }
        }
      }
      else
      {
        v12 = (SimpleMbaeHardwareIdGenerator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v12;
        if ( v12 )
        {
          SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(v12, L"MBAE:2:");
          v10 = &MbaeCdmaIdHardwareIdGenerator::`vftable';
          goto LABEL_20;
        }
      }
    }
    else
    {
      v13 = (DecadeDecompositionMbaeHardwareIdGenerator *)operator new(
                                                            0x30uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
      v9 = v13;
      if ( v13 )
      {
        DecadeDecompositionMbaeHardwareIdGenerator::DecadeDecompositionMbaeHardwareIdGenerator(v13, L"MBAE:1:", 6);
        v10 = &MbaeGsmIccIdHardwareIdGenerator::`vftable';
        goto LABEL_20;
      }
    }
  }
  else
  {
    v14 = (DecadeDecompositionMbaeHardwareIdGenerator *)operator new(
                                                          0x30uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
    v9 = v14;
    if ( v14 )
    {
      DecadeDecompositionMbaeHardwareIdGenerator::DecadeDecompositionMbaeHardwareIdGenerator(v14, L"MBAE:0:", 0);
      v10 = &MbaeGsmImsiHardwareIdGenerator::`vftable';
      goto LABEL_20;
    }
  }
  v9 = 0LL;
LABEL_22:
  if ( v9 )
  {
    v7 = MbaeHardwareIdGeneratorBase::Initialize(v9);
    if ( v7 < 0 )
      (**(void (__fastcall ***)(MbaeHardwareIdGeneratorBase *, __int64))v9)(v9, 1LL);
    else
      *a2 = v9;
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_b25ad97e8e3178962826d2313a9af4a1_Traceguids, v7);
  return (unsigned int)v7;
}
