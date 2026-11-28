/*
 * XREFs of ?CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D42F4
 * Callers:
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC1E0 (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF368 (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDropFeedback@@QEAA@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x1804D360C (--0CDropFeedback@@QEAA@W4DROP_FEEDBACK_INIT_FLAGS@@@Z.c)
 *     ?_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804D6BA8 (-_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CDropFeedback::CreateInstance(
        IUnknown *a1,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  CDropFeedback *v7; // rbx
  void *v8; // rax
  CDropFeedback *v9; // rax
  int v10; // esi

  v7 = 0LL;
  v8 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = (CDropFeedback *)CDropFeedback::CDropFeedback((__int64)v8, 0), (v7 = v9) != 0LL) )
  {
    v10 = CDropFeedback::_Initialize(v9, a1, a2);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CDropFeedback *, GUID *, __int64))v7)(
              v7,
              &GUID_19d44858_0fc9_4b74_9696_eca07ae8c37a,
              a5);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(CDropFeedback *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v10;
}
