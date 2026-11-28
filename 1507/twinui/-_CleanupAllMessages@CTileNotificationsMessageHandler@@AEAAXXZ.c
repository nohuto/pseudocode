/*
 * XREFs of ?_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ @ 0x18033EF44
 * Callers:
 *     ??1CTileNotificationsMessageHandler@@UEAA@XZ @ 0x18033E278 (--1CTileNotificationsMessageHandler@@UEAA@XZ.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UtagMSG@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UtagMSG@@@@V?$CSimpleArrayStandardCompareHelper@UtagMSG@@@@V?$CSimpleArrayStandardMergeHelper@UtagMSG@@@@@@QEAAJ_K@Z @ 0x18033EE40 (-RemoveAt@-$CTSimpleArray@UtagMSG@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UtagMSG@@@@V-$CSimpleArraySta.c)
 *     ?_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z @ 0x18033F048 (-_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_CleanupAllMessages(CTileNotificationsMessageHandler *this)
{
  HWND i; // rdx
  CTileNotificationsMessageHandler *v3; // rcx
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  CTileNotificationsMessageHandler *v7; // rcx
  struct tagMSG v8; // [rsp+30h] [rbp-68h] BYREF
  tagMSG Msg; // [rsp+60h] [rbp-38h] BYREF

  for ( i = (HWND)*((_QWORD *)this + 2); PeekMessageW(&Msg, i, 0x401u, 0x408u, 1u); i = (HWND)*((_QWORD *)this + 2) )
    CTileNotificationsMessageHandler::_CleanupSingleMessage(v3, &Msg);
  while ( *((_QWORD *)this + 4) )
  {
    v4 = (_OWORD *)*((_QWORD *)this + 3);
    v5 = v4[1];
    *(_OWORD *)&v8.hwnd = *v4;
    v6 = v4[2];
    *(_OWORD *)&v8.wParam = v5;
    *(_OWORD *)&v8.time = v6;
    CTSimpleArray<tagMSG,4294967294,CTPolicyCoTaskMem<tagMSG>,CSimpleArrayStandardCompareHelper<tagMSG>,CSimpleArrayStandardMergeHelper<tagMSG>>::RemoveAt((__int64)this + 24);
    CTileNotificationsMessageHandler::_CleanupSingleMessage(v7, &v8);
  }
}
