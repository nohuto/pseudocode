/*
 * XREFs of ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1801DF210
 * Callers:
 *     ??_GCActivationLayoutPreferences@@UEAAPEAXI@Z @ 0x180135DFC (--_GCActivationLayoutPreferences@@UEAAPEAXI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1801DF4C8 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 * Callees:
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1801DE5C0 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 */

__int64 *__fastcall CAutoMemPtr<PENDING_APP_LAUNCH>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)(v1 + 40));
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)v1);
    operator delete((void *)v1);
  }
  return a1;
}
