/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18000E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18000E9B0 (-WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18000EABC (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18001A25C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopDictionary *v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  const wchar_t *v10; // rcx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // ebx
  __int64 v15; // r9
  unsigned __int16 *v16; // rax
  const wchar_t *v17; // r8
  __int64 v18; // rcx
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rcx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = this;
  v6 = 2147483646LL;
  if ( !a3 )
    goto LABEL_44;
  v15 = 64000LL;
  v16 = a3;
  do
  {
    if ( !*v16 )
      break;
    ++v16;
    --v15;
  }
  while ( v15 );
  this = v15 == 0 ? (DesktopDictionary *)0x80070057LL : 0LL;
  if ( v15 )
  {
    v17 = L"DesktopDictionary Serialize Begin\r\n";
    v18 = 2147483646LL;
    v19 = &a3[64000 - v15];
    do
    {
      if ( !v18 )
        break;
      if ( !*v17 )
        break;
      *v19++ = *v17++;
      --v18;
      --v15;
    }
    while ( v15 );
    v20 = v19 - 1;
    if ( v15 )
      v20 = v19;
    *v20 = 0;
    this = v15 == 0 ? (DesktopDictionary *)0x8007007ALL : 0LL;
  }
  v13 = 0;
  if ( (_DWORD)this != -2147024774 )
    v13 = (int)this;
  if ( v13 < 0 )
  {
    v21 = 9LL;
  }
  else
  {
LABEL_44:
    if ( !*((_QWORD *)v5 + 7) )
      goto LABEL_17;
    v13 = DesktopDictionary::WriteVersionInfo(this, a2, a3);
    if ( v13 < 0 )
    {
      v21 = 14LL;
      goto LABEL_34;
    }
    v13 = DesktopDictionary::WriteIconNameTable(v5, a2, a3);
    if ( v13 < 0 )
    {
      v21 = 15LL;
      goto LABEL_34;
    }
    v13 = DesktopDictionary::WriteDesktops(v5, a2, a3);
    if ( v13 < 0 )
    {
      v21 = 16LL;
    }
    else
    {
LABEL_17:
      if ( !a3 )
        return 0LL;
      v7 = 64000LL;
      v8 = a3;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v9 = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
      {
        v10 = L"DesktopDictionary Serialize End\r\n";
        v11 = &a3[64000 - v7];
        do
        {
          if ( !v6 )
            break;
          if ( !*v10 )
            break;
          *v11++ = *v10++;
          --v6;
          --v7;
        }
        while ( v7 );
        v12 = v11 - 1;
        if ( v7 )
          v12 = v11;
        *v12 = 0;
        v9 = v7 == 0 ? 0x8007007A : 0;
      }
      v13 = 0;
      if ( v9 != -2147024774 )
        v13 = v9;
      if ( v13 >= 0 )
        return 0LL;
      v21 = 22LL;
    }
  }
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v13,
    v22);
  return (unsigned int)v13;
}
