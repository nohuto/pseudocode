/*
 * XREFs of ?Reset@GridLayout@@QEAAXXZ @ 0x1800A4010
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180088B90 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimati.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x180394C10 (-ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z.c)
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x180395330 (-ResetRowHeight@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x180395370 (-SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall GridLayout::Reset(GridLayout *this)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rsi
  __int64 v4; // rbp
  unsigned __int64 i; // r14
  __int64 v6; // rax
  __int64 v7; // r12

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    v2 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      v3 = 0LL;
      do
      {
        v4 = *((_QWORD *)this + 6);
        if ( *(_QWORD *)(v3 + v4 + 24) )
        {
          for ( i = 0LL; i < *(_QWORD *)(v3 + v4 + 32); ++i )
          {
            v6 = *(_QWORD *)(v3 + v4 + 24);
            v7 = *(_QWORD *)(v6 + 8 * i);
            if ( v7 )
            {
              *(_QWORD *)(v6 + 8 * i) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          CoTaskMemFree(*(LPVOID *)(v3 + v4 + 24));
          *(_QWORD *)(v3 + v4 + 24) = 0LL;
        }
        *(_QWORD *)(v3 + v4 + 32) = 0LL;
        ++v2;
        *(_QWORD *)(v3 + v4 + 48) = 0LL;
        v3 += 56LL;
      }
      while ( v2 < *((_QWORD *)this + 7) );
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
}
