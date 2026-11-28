/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x180092CC0
 * Callers:
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x180096B90 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x1800B2D94 (-_EnsureCapacity@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStanda.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(CSwitchThumbnailDeviceManager *this, void *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rdx

  v2 = (_QWORD *)((char *)this + 80);
  v4 = *((_QWORD *)this + 11);
  if ( v4 == *((_QWORD *)this + 13)
    && (int)CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
              (char *)this + 80,
              v4 + 1) < 0 )
  {
    DwmUnregisterThumbnail(a2);
  }
  else
  {
    v5 = (_QWORD *)(*v2 + 8 * v2[1]++);
    if ( v5 )
      *v5 = a2;
  }
}
