/*
 * XREFs of ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 * Callers:
 *     ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?inv_cmap@@YAXHPEAURGBX@@HPEAKPEAE@Z
 *     ?MakeITable256@@YAHPEAE@Z
 *     ?MakeITableMono@@YAHPEAE@Z
 *     ?MakeITableVGA@@YAHPEAE@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall MakeITable(Gre::Base *a1, struct RGBX *a2, int a3)
{
  int v3; // r15d
  int v4; // edi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rbp
  struct Gre::Base::SESSION_GLOBALS *v8; // r12
  unsigned int v9; // esi
  __int64 v10; // r10
  unsigned int *v11; // rax
  __int64 v12; // r8
  unsigned int *v13; // r12
  int v15; // r8d
  struct RGBX *v16; // r9
  const void *v17; // rdx
  __int64 v18; // r14
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  v4 = a3;
  v6 = (unsigned __int8 *)a1;
  v7 = (unsigned __int8 *)a1;
  if ( a2 )
  {
    v8 = Gre::Base::Globals(a1);
    SEMOBJ<13>::SEMOBJ<13>(&v20, v8);
    v9 = 1;
    v10 = *(_QWORD *)(W32GetSessionState() + 96);
    v19 = v10;
    if ( v4 >= 20 )
    {
      v15 = 0;
      v16 = a2;
      while ( *(_DWORD *)v16 == *((_DWORD *)v8 + v15 % 0x14u + 946) )
      {
        ++v15;
        v16 = (struct RGBX *)((char *)v16 + 4);
        if ( v15 >= v4 )
        {
          if ( v15 != v4 )
          {
            break;
          }
          v17 = *(const void **)(v10 + 20112);
          if ( v17 )
          {
            memmove(v6, v17, 0x8000uLL);
            goto LABEL_7;
          }
          v7 = (unsigned __int8 *)Win32AllocPool(0x8000LL, 1886221383LL);
          v4 = 20;
          if ( !v7 )
          {
            v7 = v6;
          }
          break;
        }
      }
    }
    v11 = (unsigned int *)Win32AllocPool(0x20000LL, 1886221383LL);
    v13 = v11;
    if ( v11 )
    {
      inv_cmap(v4, a2, v12, v11, v7);
      Win32FreePool(v13);
      v3 = 1;
      if ( v7 != v6 )
      {
        memmove(v6, v7, 0x8000uLL);
        *(_QWORD *)(v19 + 20112) = v7;
      }
    }
    else if ( v7 != v6 )
    {
      Win32FreePool(v7);
    }
    v9 = v3;
LABEL_7:
    SEMOBJ<13>::vUnlock(&v20);
    return v9;
  }
  switch ( a3 )
  {
    case 2:
      return MakeITableMono((bool *)a1);
    case 16:
      return MakeITableVGA((unsigned __int8 *)a1);
    case 20:
      MakeITableVGA((unsigned __int8 *)a1);
      v9 = 1;
      v18 = 0x8000LL;
      do
      {
        if ( *v6 >= 8u )
        {
          *v6 -= 16;
        }
        ++v6;
        --v18;
      }
      while ( v18 );
      return v9;
    case 256:
      return MakeITable256((unsigned __int8 *)a1);
    default:
      return 0LL;
  }
}
