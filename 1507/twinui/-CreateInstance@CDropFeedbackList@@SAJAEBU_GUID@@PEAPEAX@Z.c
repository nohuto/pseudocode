/*
 * XREFs of ?CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4460
 * Callers:
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC1E0 (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804CD440 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF368 (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 *     ?_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804D6BA8 (-_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDropFeedbackList@@QEAA@XZ @ 0x1804D3850 (--0CDropFeedbackList@@QEAA@XZ.c)
 */

__int64 __fastcall CDropFeedbackList::CreateInstance(const struct _GUID *a1, void **a2)
{
  CDropFeedbackList *v3; // rbx
  CDropFeedbackList *v4; // rax
  CDropFeedbackList *v5; // rax
  unsigned int v6; // esi

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CDropFeedbackList *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CDropFeedbackList::CDropFeedbackList(v4), (v3 = v5) != 0LL) )
    v6 = (**(__int64 (__fastcall ***)(CDropFeedbackList *, GUID *, void **))v5)(
           v5,
           &GUID_9c2220eb_4f22_455a_bd5e_e940c9eed36c,
           a2);
  else
    v6 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(CDropFeedbackList *))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
