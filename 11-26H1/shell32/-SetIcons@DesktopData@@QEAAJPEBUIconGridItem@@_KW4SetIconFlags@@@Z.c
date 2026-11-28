/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C9AC
 * Callers:
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x180010D60 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C800 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x18059A438 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18001CBCC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??$?RUIconGridItem@@@?$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z @ 0x180164BB4 (--$-RUIconGridItem@@@-$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // r15
  unsigned __int64 v7; // rdi
  __int64 *unique; // rax
  __int64 v9; // r10
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v14; // rsi
  __int64 v15; // r13
  __int64 v16; // r14
  _BYTE *v17; // r12
  __int64 v18; // rcx
  char *v19; // rax
  size_t v20; // rdi
  size_t v21; // r15
  char *v22; // rax
  char *v23; // rbx
  LPVOID *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v30; // [rsp+70h] [rbp+8h] BYREF
  __int64 v31; // [rsp+78h] [rbp+10h]
  unsigned __int64 v32; // [rsp+80h] [rbp+18h]

  v32 = a3;
  v31 = a2;
  v4 = a2;
  v7 = a3;
  unique = (__int64 *)wil::make_unique_nothrow<IconGridItem [0]>(&v30, a3);
  v9 = *unique;
  *unique = 0LL;
  v10 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v9;
  if ( v10 )
    wistd::default_delete<IconGridItem [0]>::operator()<IconGridItem>();
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v30);
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 72) = v7;
    v14 = 0LL;
    *(_DWORD *)(a1 + 80) = a4;
    while ( v14 < v7 )
    {
      v15 = *(_QWORD *)(a1 + 56);
      v16 = 32 * v14;
      *(_QWORD *)(v16 + v15) = *(_QWORD *)(32 * v14 + v4);
      *(_DWORD *)(v16 + v15 + 8) = *(_DWORD *)(32 * v14 + v4 + 8);
      *(_DWORD *)(v16 + v15 + 24) = *(_DWORD *)(32 * v14 + v4 + 24);
      v17 = *(_BYTE **)(32 * v14 + v4 + 16);
      if ( !v17 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xF72,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v11);
      v18 = 0x7FFFFFFFLL;
      v19 = *(char **)(32 * v14 + v4 + 16);
      do
      {
        if ( !*(_WORD *)v19 )
          break;
        v19 += 2;
        --v18;
      }
      while ( v18 );
      v20 = 2 * ((v19 - v17) >> 1);
      v21 = v20 + 2;
      v22 = (char *)CoTaskMemAlloc(v20 + 2);
      v23 = v22;
      if ( v22 )
      {
        if ( v20 )
        {
          if ( v21 < v20 )
          {
            memset_0(v22, 0, v21);
            *(_DWORD *)_o__errno(v26, v25, v27) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v22, v17, v20);
          }
        }
        *(_WORD *)&v23[v20] = 0;
      }
      v24 = (LPVOID *)(v16 + v15 + 16);
      if ( v24 == (LPVOID *)&v28 )
      {
        if ( v23 )
          CoTaskMemFree(v23);
      }
      else
      {
        if ( *v24 )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v24);
        *v24 = v23;
      }
      if ( !*v24 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL);
        v12 = 400LL;
        goto LABEL_6;
      }
      v7 = v32;
      ++v14;
      v4 = v31;
    }
    return 0LL;
  }
  else
  {
    v12 = 395LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
