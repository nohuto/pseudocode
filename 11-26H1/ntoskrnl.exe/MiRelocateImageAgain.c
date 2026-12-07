/*
 * XREFs of MiRelocateImageAgain
 * Callers:
 *     MiValidateExistingImage
 * Callees:
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiGetControlAreaLoadConfig
 *     MiImageUnused
 *     MiMarkImageActive
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnImageBase
 *     MiSelectImageBase
 *     MiSwitchBaseAddress
 *     MiUpdateImageSystemWideBitmaps
 *     PsGetSessionIdEx
 *     SeSetImageBaseAddress
 */

__int64 __fastcall MiRelocateImageAgain(__int64 a1, int a2, int a3)
{
  unsigned __int64 v4; // rbp
  __int64 v7; // r15
  __int64 v9; // r14
  __int64 v10; // rdx
  int updated; // edi
  unsigned __int64 v12; // rsi
  __int64 ControlAreaLoadConfig; // rax
  __int64 v14; // r14
  unsigned int SessionId; // eax
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+38h] [rbp-50h] BYREF
  __int128 v18; // [rsp+40h] [rbp-48h]
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v19 = 0LL;
  v7 = *(_QWORD *)(v4 + 32);
  if ( !v7 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)a1;
  v10 = *(_QWORD *)(v4 + 32);
  v17 = -1LL;
  updated = 0;
  CurrentThread = KeGetCurrentThread();
  v18 = 0LL;
  MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v10);
  if ( (*(_DWORD *)(a1 + 92) & 0x400000) != 0 )
  {
    v12 = 0LL;
    goto LABEL_6;
  }
  v20 = *(_QWORD *)(v9 + 32);
  v12 = MiReservePtes((__int64)&qword_140E369E8, 1u);
  if ( !v12 )
  {
    MiMarkImageActive(a1);
    goto LABEL_6;
  }
  updated = MiSelectImageBase(v9, v7, a2, a3 != 0 ? 2 : 0, &v19);
  if ( updated >= 0 )
  {
    MiMarkImageActive(a1);
    ControlAreaLoadConfig = MiGetControlAreaLoadConfig(a1);
    v14 = v19;
    updated = MiUpdateImageSystemWideBitmaps(a1, v19, ControlAreaLoadConfig);
    if ( updated >= 0 )
    {
      if ( v14 == v20 )
      {
LABEL_11:
        updated = 0;
        goto LABEL_6;
      }
      if ( (MiFlags & 0x8000) == 0
        || (*(_DWORD *)(a1 + 92) & 0xC0000) == 0
        || (updated = SeSetImageBaseAddress(*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFFFFFF8uLL, v14), updated >= 0) )
      {
        if ( a2 )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        }
        MiSwitchBaseAddress((_QWORD *)a1, v14, v12, SessionId);
        goto LABEL_11;
      }
    }
    MiImageUnused(a1, 0, (__int64)&v17);
  }
LABEL_6:
  MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v7);
  if ( v12 )
  {
    MiReleasePtes((__int64)&qword_140E369E8, v12, 1u);
  }
  MiReturnImageBase((__int64)&v17);
  return (unsigned int)updated;
}
