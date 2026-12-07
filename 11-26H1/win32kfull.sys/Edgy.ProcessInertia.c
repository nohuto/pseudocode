/*
 * XREFs of ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 * Callers:
 *     EditionEdgyProcessInertia
 * Callees:
 *     ?_InertiaRegionIntersectsTopEdge@Edgy@@YAHPEBUINERTIA_INFO_INTERNAL@@PEBUtagRECT@@@Z
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     _GetPointerDeviceType
 */

void __fastcall Edgy::ProcessInertia(Edgy *this, const struct INERTIA_INFO_INTERNAL *a2, __int64 a3)
{
  __int64 v4; // rbp
  int v5; // eax
  unsigned int i; // edi
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rcx
  const struct tagRECT *v11; // r8
  __m128i v12; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 20312) + 5400LL);
  if ( v4 )
  {
    if ( (*((_DWORD *)this + 46) & 8) != 0 && *((float *)this + 5) > 0.0 )
    {
      v5 = *((_DWORD *)this + 6);
      if ( v5 == 1 || v5 == 2 )
      {
        for ( i = 0; i < *(_DWORD *)v4; ++i )
        {
          v7 = *(_QWORD *)(v4 + 8);
          v8 = 32LL * i;
          if ( *(_DWORD *)(v8 + v7 + 16) == 1
            && (((unsigned int)GetPointerDeviceType(*(_QWORD *)(v8 + v7)) - 1) & 0xFFFFFFFD) == 0 )
          {
            v10 = *(_QWORD *)(v8 + v7);
            v12 = 0LL;
            if ( (unsigned int)GetPointerDeviceRects(v10, 0LL, &v12, v9) )
            {
              if ( (unsigned int)Edgy::_InertiaRegionIntersectsTopEdge(
                                   this,
                                   (const struct INERTIA_INFO_INTERNAL *)&v12,
                                   v11) )
              {
                Edgy::_PostEdgyInertia(*(_QWORD *)(v8 + v7 + 8), 1u, *(_DWORD *)(v4 + 272));
                return;
              }
            }
          }
        }
      }
    }
  }
}
