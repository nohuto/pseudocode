/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$?RUIconGridItem@@@?$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // r15
  unsigned __int64 v7; // rdi
  __int64 *unique; // rax
  __int64 v9; // rcx
  __int64 v10; // r10
  char *v11; // rdx
  const char *v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r14
  _BYTE *v18; // r12
  __int64 v19; // rcx
  char *v20; // rax
  size_t v21; // rdi
  size_t v22; // r15
  char *v23; // rax
  char *v24; // rbx
  LPVOID *v25; // rdi
  __int64 v26; // rcx
  char v27; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v29; // [rsp+70h] [rbp+8h] BYREF
  __int64 v30; // [rsp+78h] [rbp+10h]
  unsigned __int64 v31; // [rsp+80h] [rbp+18h]

  v31 = a3;
  v30 = a2;
  v4 = a2;
  v7 = a3;
  unique = wil::make_unique_nothrow<IconGridItem [0]>(&v29, a3);
  v10 = *unique;
  *unique = 0LL;
  v11 = *(char **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v10;
  if ( v11 )
  {
    wistd::default_delete<IconGridItem [0]>::operator()<IconGridItem>(v9, v11);
  }
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v29);
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 72) = v7;
    v15 = 0LL;
    *(_DWORD *)(a1 + 80) = a4;
    while ( v15 < v7 )
    {
      v16 = *(_QWORD *)(a1 + 56);
      v17 = 32 * v15;
      *(_QWORD *)(v17 + v16) = *(_QWORD *)(32 * v15 + v4);
      *(_DWORD *)(v17 + v16 + 8) = *(_DWORD *)(32 * v15 + v4 + 8);
      *(_DWORD *)(v17 + v16 + 24) = *(_DWORD *)(32 * v15 + v4 + 24);
      v18 = *(_BYTE **)(32 * v15 + v4 + 16);
      if ( !v18 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          3954LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v12);
      }
      v19 = 0x7FFFFFFFLL;
      v20 = *(char **)(32 * v15 + v4 + 16);
      do
      {
        if ( !*(_WORD *)v20 )
        {
          break;
        }
        v20 += 2;
        --v19;
      }
      while ( v19 );
      v21 = 2 * ((v20 - v18) >> 1);
      v22 = v21 + 2;
      v23 = (char *)CoTaskMemAlloc(v21 + 2);
      v24 = v23;
      if ( v23 )
      {
        if ( v21 )
        {
          if ( v22 < v21 )
          {
            memset_0(v23, 0, v22);
            *(_DWORD *)_o__errno(v26) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v23, v18, v21);
          }
        }
        *(_WORD *)&v24[v21] = 0;
      }
      v25 = (LPVOID *)(v17 + v16 + 16);
      if ( v25 == (LPVOID *)&v27 )
      {
        if ( v24 )
        {
          CoTaskMemFree(v24);
        }
      }
      else
      {
        if ( *v25 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v25);
        }
        *v25 = v24;
      }
      if ( !*v25 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          33LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL);
        v13 = 400LL;
        goto LABEL_6;
      }
      v7 = v31;
      ++v15;
      v4 = v30;
    }
    return 0LL;
  }
  else
  {
    v13 = 395LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
