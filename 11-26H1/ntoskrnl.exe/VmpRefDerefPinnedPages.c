/*
 * XREFs of VmpRefDerefPinnedPages
 * Callers:
 *     VmpCheckPinAndReference
 *     VmpCheckUnpinAndDereference
 * Callees:
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall VmpRefDerefPinnedPages(
        __int64 a1,
        _RTL_BALANCED_NODE *a2,
        _RTL_BALANCED_NODE *a3,
        char a4,
        _RTL_BALANCED_NODE *a5)
{
  unsigned __int64 v5; // rbx
  _RTL_BALANCED_NODE **v7; // rcx
  unsigned __int64 v8; // rax
  _QWORD *v9; // r14
  int v10; // r12d
  _RTL_BALANCED_NODE *v11; // rdi
  unsigned __int64 ParentValue; // rdi
  _RTL_BALANCED_NODE *v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  unsigned __int64 result; // rax
  unsigned int v17; // ecx
  char v18; // r8
  _RTL_BALANCED_NODE *v19; // rsi
  unsigned int v20; // ecx
  unsigned int v21; // edx
  _RTL_BALANCED_NODE *v22; // [rsp+80h] [rbp+18h]

  v22 = a3;
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v5 || (unsigned __int64)a2 < *(_QWORD *)(v5 + 24) || (unsigned __int64)a2 > *(_QWORD *)(v5 + 32) )
  {
    v7 = (_RTL_BALANCED_NODE **)(a1 + 56);
    v5 = (unsigned __int64)*v7;
    if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v5 )
    {
      v5 ^= (unsigned __int64)v7;
    }
    while ( v5 )
    {
      if ( (unsigned __int64)a2 < *(_QWORD *)(v5 + 24) )
      {
        v8 = *(_QWORD *)v5;
      }
      else
      {
        if ( (unsigned __int64)a2 <= *(_QWORD *)(v5 + 32) )
        {
          break;
        }
        v8 = *(_QWORD *)(v5 + 8);
      }
      if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v8 )
      {
        v5 ^= v8;
      }
      else
      {
        v5 = v8;
      }
    }
  }
  v9 = 0LL;
  v10 = a4 & 1;
  while ( 1 )
  {
    v11 = *(_RTL_BALANCED_NODE **)(v5 + 8);
    if ( v11 )
    {
      while ( v11->Children[0] )
      {
        v11 = v11->Children[0];
      }
    }
    else
    {
      ParentValue = *(_QWORD *)(v5 + 16);
      v13 = (_RTL_BALANCED_NODE *)v5;
      while ( 1 )
      {
        v11 = (_RTL_BALANCED_NODE *)(ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v11 || v11->Children[0] == v13 )
        {
          break;
        }
        v13 = v11;
        ParentValue = v11->ParentValue;
      }
    }
    if ( (unsigned __int64)a2 <= *(_QWORD *)(v5 + 24) )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = (unsigned int)((_DWORD)a2 - *(_DWORD *)(v5 + 24));
    }
    v15 = (int)a3;
    result = *(unsigned int *)(v5 + 24);
    if ( (unsigned __int64)a3 >= *(_QWORD *)(v5 + 32) )
    {
      v15 = *(_DWORD *)(v5 + 32);
    }
    v17 = v15 - result;
    if ( (unsigned int)v14 <= v17 )
    {
      do
      {
        if ( a5 )
        {
          if ( v10 )
          {
            *(_BYTE *)(v5 + v14 + 40) = 0;
            v18 = 0;
          }
          else
          {
            v18 = --*(_BYTE *)(v5 + v14 + 40);
          }
          result = (unsigned __int64)v9 + 1;
          if ( v18 )
          {
            result = (unsigned __int64)v9;
          }
          v9 = (_QWORD *)result;
        }
        else
        {
          ++*(_BYTE *)(v5 + v14 + 40);
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 <= v17 );
      a3 = v22;
    }
    v19 = *(_RTL_BALANCED_NODE **)(v5 + 32);
    if ( v9 )
    {
      v20 = 0;
      v21 = (_DWORD)v19 - *(_DWORD *)(v5 + 24) + 1;
      if ( (_DWORD)v19 - *(_DWORD *)(v5 + 24) == -1 )
      {
LABEL_46:
        if ( v20 == v21 )
        {
          RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 56), (PRTL_BALANCED_NODE)v5);
          result = (unsigned __int64)a5->Children[1];
          if ( *(_RTL_BALANCED_NODE **)result != a5 )
          {
            __fastfail(3u);
          }
          a3 = v22;
          *(_QWORD *)v5 = a5;
          *(_QWORD *)(v5 + 8) = result;
          *(_QWORD *)result = v5;
          a5->Children[1] = (_RTL_BALANCED_NODE *)v5;
          if ( *(_QWORD *)(a1 + 72) == v5 )
          {
            *(_QWORD *)(a1 + 72) = 0LL;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          result = v20;
          if ( *(_BYTE *)(v5 + v20 + 40) )
          {
            break;
          }
          if ( ++v20 >= v21 )
          {
            goto LABEL_46;
          }
        }
      }
    }
    if ( (unsigned __int64)a3 <= *(_QWORD *)(v5 + 32) )
    {
      return result;
    }
    v5 = (unsigned __int64)v11;
    a2 = (_RTL_BALANCED_NODE *)((char *)v19->Children + 1);
  }
}
