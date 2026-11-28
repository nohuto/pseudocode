/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18014834C
 * Callers:
 *     ??$as@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@winrt@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@1@PEAV234567@@Z @ 0x1801482BC (--$as@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@win.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148340 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  int v4; // ebx
  bool v5; // zf

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 != -1350114592 )
    {
      if ( *a2 == -883834674 )
      {
        if ( a2[1] != 1177980902 || a2[2] != 528876210 || a2[3] != -203946070 )
          goto LABEL_17;
        *a3 = a1;
      }
      else
      {
        if ( *a2 != 56 )
        {
          if ( *a2 == 764386780 )
          {
            if ( a2[1] == 1320764217 && a2[2] == -554101102 && a2[3] == -1571268937 )
            {
              v3 = a1 + 16;
              goto LABEL_12;
            }
          }
          else if ( *a2 == 801469316 )
          {
            if ( a2[1] == 1154981992 && a2[2] == -1741672029 && a2[3] == 2003947311 )
            {
              v3 = a1 + 24;
              goto LABEL_12;
            }
          }
          else if ( *a2 == -868224427 && a2[1] == 1525524541 && a2[2] == -160397439 && a2[3] == 1369357643 )
          {
            v3 = a1 + 32;
LABEL_12:
            *a3 = v3;
            v4 = 0;
            goto LABEL_18;
          }
LABEL_17:
          v4 = -2147467262;
LABEL_18:
          if ( v4 < 0 )
            return (unsigned int)v4;
LABEL_19:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
          return (unsigned int)v4;
        }
        if ( a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
          goto LABEL_17;
        *a3 = a1 + 8;
      }
      v4 = 0;
      goto LABEL_19;
    }
    if ( a2[1] != 1282060589 || a2[2] != -1428727140 )
      goto LABEL_17;
    v5 = a2[3] == -1877077915;
  }
  else
  {
    if ( a2[1] || a2[2] != 192 )
      goto LABEL_17;
    v5 = a2[3] == 1174405120;
  }
  if ( !v5 )
    goto LABEL_17;
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
