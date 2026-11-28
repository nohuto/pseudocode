/*
 * XREFs of ?_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F0D4
 * Callers:
 *     ?_WndProc@CTileNotificationsMessageHandler@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033FC70 (-_WndProc@CTileNotificationsMessageHandler@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UtagMSG@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UtagMSG@@@@V?$CSimpleArrayStandardCompareHelper@UtagMSG@@@@V?$CSimpleArrayStandardMergeHelper@UtagMSG@@@@@@QEAAJ_K@Z @ 0x18033EE40 (-RemoveAt@-$CTSimpleArray@UtagMSG@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UtagMSG@@@@V-$CSimpleArraySta.c)
 *     ?_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033EE90 (-_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_DispatchOrQueueMessage(
        CTileNotificationsMessageHandler *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned int v10; // edx
  CTileNotificationsMessageHandler *v11; // rcx
  __m128i *v12; // rax
  __m128i v13; // [rsp+20h] [rbp-58h]
  __m128i v14; // [rsp+30h] [rbp-48h]

  if ( !*((_BYTE *)this + 58) )
  {
    (*(void (__fastcall **)(CTileNotificationsMessageHandler *))(*(_QWORD *)this + 8LL))(this);
    v8 = a4;
    v9 = a3;
    v10 = a2;
    v11 = this;
    if ( *((_BYTE *)this + 56) )
    {
      CTileNotificationsMessageHandler::_AddMessageToBacklog(this, a2, a3, a4);
    }
    else
    {
      *((_BYTE *)this + 56) = 1;
      while ( 1 )
      {
        CTileNotificationsMessageHandler::_ProcessMessage(v11, v10, v9, v8);
        if ( !*((_QWORD *)this + 4) || *((_BYTE *)this + 96) || !*((_BYTE *)this + 59) )
          break;
        v12 = (__m128i *)*((_QWORD *)this + 3);
        v14 = *v12;
        v13 = v12[1];
        CTSimpleArray<tagMSG,4294967294,CTPolicyCoTaskMem<tagMSG>,CSimpleArrayStandardCompareHelper<tagMSG>,CSimpleArrayStandardMergeHelper<tagMSG>>::RemoveAt((__int64)this + 24);
        v11 = this;
        v9 = v13.m128i_i64[0];
        v8 = _mm_srli_si128(v13, 8).m128i_u64[0];
        v10 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
      }
      *((_BYTE *)this + 56) = 0;
    }
    (*(void (__fastcall **)(CTileNotificationsMessageHandler *))(*(_QWORD *)this + 16LL))(this);
  }
}
