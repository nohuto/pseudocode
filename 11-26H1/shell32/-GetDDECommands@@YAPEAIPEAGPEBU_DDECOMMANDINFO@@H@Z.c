/*
 * XREFs of ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804DE768
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804DEFF8 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z @ 0x1804DE5B0 (-GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z.c)
 *     ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x1804DEB04 (-GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z.c)
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x1804DF518 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

char *__fastcall GetDDECommands(unsigned __int16 *a1, const struct _DDECOMMANDINFO *a2, int a3)
{
  char *v4; // rax
  __int16 v5; // r8
  char *v6; // rdi
  int v8; // r12d
  int v9; // ebp
  int v10; // esi
  unsigned int v11; // r15d
  const unsigned __int16 *v12; // rax
  const struct _DDECOMMANDINFO *v13; // rdx
  const unsigned __int16 *v14; // r14
  __int16 v15; // r8
  char *v16; // rax
  unsigned int *v17; // rbx
  const unsigned __int16 *CommandName; // rax
  int v19; // r13d
  __int64 v20; // rsi
  unsigned int v21; // r14d
  const unsigned __int16 *v22; // rax
  int v23; // edx
  int v24; // r9d
  const unsigned __int16 *v25; // rbx
  const unsigned __int16 *v26; // rax
  int v27; // r8d
  int v28; // r9d
  void *v29; // rbx
  char *v30; // rax
  unsigned __int16 *OneParameter; // rax
  unsigned __int16 *v32; // [rsp+60h] [rbp+8h]

  v4 = (char *)GlobalAlloc(0x40u, 0x200uLL);
  v5 = 0;
  v6 = v4;
  if ( !v4 )
    return 0LL;
  v8 = 0;
  v32 = a1;
  v9 = 0;
  v10 = 0;
  v11 = 128;
  while ( *a1 != v5 )
  {
    v12 = SkipWhite(a1);
    v14 = v12;
    if ( *v12 == v15 )
    {
      if ( !v8 )
      {
LABEL_31:
        GlobalFree(v6);
        return 0LL;
      }
      break;
    }
    if ( *v12 != 91 )
      goto LABEL_31;
    if ( v10 + 2 >= v11 )
    {
      v11 += 128;
      v16 = (char *)GlobalReAlloc(v6, 4LL * v11, 2u);
      if ( !v16 )
        goto LABEL_31;
      v6 = v16;
    }
    v17 = (unsigned int *)&v6[4 * v10];
    CommandName = GetCommandName(v14 + 1, v13, v17);
    if ( *v17 == -1 )
      goto LABEL_31;
    v19 = v10;
    if ( a3 && *v17 == 2 )
      v9 = 1;
    v20 = (unsigned int)(v10 + 1);
    v21 = 0;
    v22 = SkipWhite(CommandName);
    v25 = v22;
    if ( *v22 == 40 )
    {
      v26 = SkipWhite(v22 + 1);
      while ( 1 )
      {
        v29 = (void *)v26;
        if ( *v26 == 41 )
          break;
        if ( *v26 == (_WORD)v27 )
          goto LABEL_31;
        if ( v19 + v21 + 3 >= v11 )
        {
          v11 += 128;
          v30 = (char *)GlobalReAlloc(v6, 4LL * v11, 2u);
          v27 = 0;
          if ( !v30 )
            goto LABEL_31;
          v6 = v30;
          v28 = 1;
        }
        if ( v9 )
        {
          if ( v21 )
            v9 = v27;
        }
        v21 += v28;
        OneParameter = GetOneParameter(
                         v32,
                         (unsigned __int16 *)v29,
                         (unsigned int *)&v6[4 * v21 + 4 * (unsigned __int64)(unsigned int)v20],
                         v9);
        v29 = OneParameter;
        if ( !OneParameter )
          goto LABEL_31;
        if ( !*OneParameter )
          break;
        v26 = SkipWhite(OneParameter);
        v28 = v27 + 1;
      }
      v25 = SkipWhite((const unsigned __int16 *)v29 + 1);
      v23 = v19;
    }
    *(_DWORD *)&v6[4 * v20] = v21;
    if ( *v25 != 93 )
      goto LABEL_31;
    v8 += v24;
    v10 = v23 + v21 + 2;
    a1 = (unsigned __int16 *)(v25 + 1);
  }
  *(_DWORD *)&v6[4 * v10] = -1;
  return v6;
}
