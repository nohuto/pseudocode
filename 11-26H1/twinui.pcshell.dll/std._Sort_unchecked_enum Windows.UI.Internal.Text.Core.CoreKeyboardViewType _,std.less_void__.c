/*
 * XREFs of ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 * Callees:
 *     ??$_Partition_by_median_guess_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAW4123456@@0@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0U?$less@X@0@@Z
 *     ??$_Pop_heap_hole_by_index@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4123456@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@_J1$$QEAW4123456@U?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     memmove_0
 */

__int64 __fastcall std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        char *a1,
        int *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  signed __int64 v5; // rax
  int *v7; // rsi
  int *i; // rdi
  int *v9; // r14
  __int64 v10; // r9
  __int64 result; // rax
  int *j; // rbx
  int v13; // ebp
  _DWORD *v14; // rcx
  __int64 v15; // r8
  __int64 k; // rbp
  int *v17; // rsi
  __int64 v18; // [rsp+20h] [rbp-38h]
  int *v19; // [rsp+30h] [rbp-28h] BYREF
  int *v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  v5 = (char *)a2 - a1;
  v7 = a2;
  for ( i = (int *)a1; ; v5 = (char *)v7 - (char *)i )
  {
    result = v5 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( result <= 128 )
    {
      if ( i != v7 )
      {
        for ( j = i + 1; j != v7; ++j )
        {
          v13 = *j;
          v14 = j;
          if ( *j >= *i )
          {
            for ( result = (__int64)j; ; v14 = (_DWORD *)result )
            {
              result -= 4LL;
              if ( v13 >= *(_DWORD *)result )
              {
                break;
              }
              *v14 = *(_DWORD *)result;
            }
            *v14 = v13;
          }
          else
          {
            result = (__int64)memmove_0(i + 1, i, (char *)j - (char *)i);
            *i = v13;
          }
        }
      }
      return result;
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      &v19,
      i,
      v7,
      a4);
    v9 = v20;
    LOBYTE(v10) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v19 - (char *)i) & 0xFFFFFFFFFFFFFFFCuLL) >= (__int64)(((char *)v7 - (char *)v20) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        v20,
        v7,
        a3,
        v10);
      v7 = v19;
    }
    else
    {
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        i,
        v19,
        a3,
        v10);
      i = v9;
    }
  }
  v15 = v7 - i;
  for ( k = ((char *)v7 - (char *)i) >> 3;
        k > 0;
        result = std::_Pop_heap_hole_by_index<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::less<void>>(
                   (__int64)i,
                   k,
                   v15,
                   &v21,
                   v18) )
  {
    --k;
    LOBYTE(v18) = v4;
    v21 = i[k];
  }
  if ( v15 >= 2 )
  {
    v17 = v7 - 1;
    do
    {
      v21 = *v17;
      *v17 = *i;
      LOBYTE(v18) = v4;
      std::_Pop_heap_hole_by_index<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::less<void>>(
        (__int64)i,
        0LL,
        v17 - i,
        &v21,
        v18);
      result = ((unsigned __int64)--v17 + 4LL - (_QWORD)i) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    while ( result >= 8 );
  }
  return result;
}
