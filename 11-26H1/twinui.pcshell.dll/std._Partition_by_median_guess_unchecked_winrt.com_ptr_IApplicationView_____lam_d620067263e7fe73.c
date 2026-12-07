/*
 * XREFs of std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     _lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()
 *     std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

__int64 **__fastcall std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v6; // rbx
  FILETIME v7; // rcx
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 *v10; // rsi
  __int64 *v11; // r14
  __int64 *v12; // r13
  bool v13; // zf
  __int64 *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 **result; // rax

  v6 = &a2[((char *)a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    a2,
    v6,
    a3 - 1,
    a4);
  v8 = v6 + 1;
  if ( a2 < v6 )
  {
    do
    {
      v9 = v6 - 1;
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6 - 1, v6) )
      {
        break;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v6 - 1) )
      {
        break;
      }
      --v6;
    }
    while ( a2 < v9 );
  }
  while ( v8 < a3
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v8, v6)
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v8) )
  {
    ++v8;
  }
  v10 = v8;
  v11 = v6;
  while ( 1 )
  {
    while ( v10 < a3 )
    {
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v10) )
      {
        goto LABEL_16;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v10, v6) )
      {
        break;
      }
      if ( v8 != v10 )
      {
        v7 = (FILETIME)*v8;
        *v8 = *v10;
        *v10 = (__int64)v7;
      }
      ++v8;
LABEL_16:
      ++v10;
    }
    v12 = v11;
    v13 = v11 == a2;
    if ( v11 > a2 )
    {
      v14 = v11 - 1;
      do
      {
        if ( !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v14, v6) )
        {
          if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v14) )
          {
            break;
          }
          if ( --v6 != v14 )
          {
            v7 = (FILETIME)*v6;
            *v6 = *v14;
            *v14 = (__int64)v7;
          }
        }
        --v11;
        --v14;
        v12 = v11;
      }
      while ( a2 < v11 );
      v13 = v11 == a2;
    }
    if ( v13 )
    {
      break;
    }
    --v11;
    if ( v10 != a3 )
    {
      v7 = (FILETIME)*v10;
      *v10 = *(v12 - 1);
      *(v12 - 1) = (__int64)v7;
      goto LABEL_16;
    }
    if ( v12 - 1 != --v6 )
    {
      v16 = *v11;
      *v11 = *v6;
      *v6 = v16;
    }
    v7 = (FILETIME)*v6;
    *v6 = *--v8;
    *v8 = (__int64)v7;
  }
  if ( v10 != a3 )
  {
    if ( v8 != v10 )
    {
      v15 = *v6;
      *v6 = *v8;
      *v8 = v15;
    }
    v7 = (FILETIME)*v6;
    ++v8;
    *v6++ = *v10;
    *v10 = (__int64)v7;
    goto LABEL_16;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
