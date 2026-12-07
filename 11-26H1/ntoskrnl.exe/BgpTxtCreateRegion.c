/*
 * XREFs of BgpTxtCreateRegion
 * Callers:
 *     AnFwConfigureProgressResources
 *     BgpDisplayCharacterGetContext
 *     ResFwConfigureDisplayStringResources
 * Callees:
 *     BgpFoGetFontHandle
 *     BgpFoGetTextMetrics
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpGetResolution
 *     BgpGxFillRectangle
 *     BgpGxRectangleCreate
 *     BgpGxRectangleDestroy
 *     memset_0
 */

__int64 __fastcall BgpTxtCreateRegion(unsigned int *a1, _DWORD *a2, __int64 a3, _QWORD *a4, __int64 *a5, char a6)
{
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned int *Resolution; // rax
  void *Memory; // rax
  __int64 v13; // rbx
  int FontHandle; // edi
  _QWORD *v15; // r13
  unsigned int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v22; // [rsp+30h] [rbp-20h] BYREF
  int v23[6]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+40h]
  unsigned int v27; // [rsp+C0h] [rbp+70h]

  v6 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      Resolution = BgpGetResolution(v23);
      v27 = *Resolution;
      if ( *a1 <= *Resolution )
      {
        v24 = Resolution[1];
        if ( a1[1] <= v24 )
        {
          Memory = (void *)BgpFwAllocateMemory(0x50uLL);
          v13 = (__int64)Memory;
          if ( !Memory )
          {
            FontHandle = -1073741801;
LABEL_37:
            *a5 = v13;
            return (unsigned int)FontHandle;
          }
          memset_0(Memory, 0, 0x50uLL);
          if ( a3 )
          {
            FontHandle = 0;
            *(_OWORD *)(v13 + 40) = *(_OWORD *)a3;
            *(_QWORD *)(v13 + 56) = *(_QWORD *)(a3 + 16);
          }
          else
          {
            FontHandle = BgpFoGetFontHandle(0LL, &v22);
            if ( FontHandle < 0 )
            {
              goto LABEL_36;
            }
            *(_QWORD *)(v13 + 48) = v22;
            *(_DWORD *)(v13 + 40) = 0;
            *(_DWORD *)(v13 + 44) = -1;
            *(_QWORD *)(v13 + 56) = 18LL;
          }
          v15 = (_QWORD *)(v13 + 64);
          if ( a4 )
          {
            *v15 = *a4;
            goto LABEL_14;
          }
          FontHandle = BgpFoGetTextMetrics(v13 + 40, (_DWORD *)(v13 + 64));
          if ( FontHandle >= 0 )
          {
LABEL_14:
            if ( (a6 & 1) == 0 )
            {
              v16 = *(_DWORD *)(v13 + 68);
              if ( a2[1] < v16 )
              {
                a2[1] = v16;
              }
              if ( *a2 < *(_DWORD *)v15 )
              {
                *a2 = *(_DWORD *)v15;
              }
            }
            if ( *a1 + *a2 > v27 || a2[1] + a1[1] > v24 )
            {
              FontHandle = -1073741811;
              goto LABEL_32;
            }
            if ( (a6 & 2) == 0 )
            {
              v17 = BgpGxRectangleCreate(a2, 32, &v20);
              v6 = v20;
              FontHandle = v17;
              if ( v17 < 0 )
              {
                goto LABEL_32;
              }
              BgpGxFillRectangle(v20, *(_DWORD *)(v13 + 40));
            }
            if ( (a6 & 9) == 0 )
            {
              goto LABEL_27;
            }
            v18 = BgpGxRectangleCreate(a2, 32, &v21);
            v7 = v21;
            FontHandle = v18;
            if ( v18 >= 0 )
            {
              *(_QWORD *)(v13 + 32) = v21;
LABEL_27:
              *(_QWORD *)v13 = *(_QWORD *)a1;
              *(_QWORD *)(v13 + 8) = *(_QWORD *)a2;
              *(_DWORD *)(v13 + 16) = a2[2];
              *(_QWORD *)(v13 + 24) = v6;
              *(_QWORD *)(v13 + 72) = 1LL;
              if ( (a6 & 4) != 0 )
              {
                *(_DWORD *)(v13 + 72) = 5;
              }
              if ( FontHandle >= 0 )
              {
                goto LABEL_37;
              }
            }
LABEL_32:
            if ( v6 )
            {
              BgpGxRectangleDestroy(v6);
            }
            if ( v7 )
            {
              BgpGxRectangleDestroy(v7);
            }
          }
LABEL_36:
          BgpFwFreeMemory(v13);
          goto LABEL_37;
        }
      }
    }
  }
  return 3221225485LL;
}
