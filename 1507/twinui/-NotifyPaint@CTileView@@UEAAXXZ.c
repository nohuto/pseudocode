/*
 * XREFs of ?NotifyPaint@CTileView@@UEAAXXZ @ 0x1802CF680
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_a8a0471bce1ba85606339a7273b28923_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a8a0471bce1ba85606339a7273b28923_@@@Z @ 0x1802CAC24 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_a8a0471bce1ba85606339a7273b28923_@@@SimpleHashTable.c)
 *     ??$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED218 (--$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CTileView::NotifyPaint(CTileView *this)
{
  char *v1; // rsi
  __int64 v3; // rbp
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rdx
  char *v9; // [rsp+40h] [rbp+8h] BYREF
  char **v10; // [rsp+48h] [rbp+10h] BYREF
  char ***v11; // [rsp+50h] [rbp+18h] BYREF

  v1 = (char *)this - 8;
  if ( *(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 408LL) && *((_BYTE *)this + 1351) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)&v1[16 * *((int *)v1 + 254) + 320] + 408LL);
    v10 = &v9;
    v11 = &v10;
    v4 = 1;
    if ( *(_QWORD *)(v3 + 232) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(v3 + 220) )
          break;
        v6 = (_DWORD *)(*(_QWORD *)(v3 + 232) + 16LL * v5);
        if ( *v6 == 1 )
          v4 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_>(
                 &v11,
                 v6 + 1,
                 v6 + 2);
        ++v5;
      }
      while ( v4 );
    }
    *((_BYTE *)this + 1351) = 0;
  }
  v7 = *((_QWORD *)this + 165);
  if ( v7 )
  {
    v9 = v1;
    SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_a8a0471bce1ba85606339a7273b28923_>(
      v7 + 216,
      (__int64)&v9);
    CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 1312);
    if ( *((_BYTE *)this + 1354) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&Grid_View_EditMode_Enter_FirstFrameComplete;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&Grid_View_EditMode_Exit_FirstFrameComplete;
    }
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v8);
  }
}
