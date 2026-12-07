/*
 * XREFs of ?_ParseMonitorDescriptors@CCD_SET_STRING_ID@@AEAAXXZ
 * Callers:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_STRING@@@Z
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CompareDescriptors@CCD_SET_STRING_ID@@AEBAHII@Z
 *     ?_SortNormOrder@CCD_SET_STRING_ID@@AEAAXII@Z
 */

void __fastcall CCD_SET_STRING_ID::_ParseMonitorDescriptors(CCD_SET_STRING_ID *this)
{
  char v2; // di
  unsigned __int16 v3; // si
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rdx
  void *v7; // rcx
  SIZE_T v8; // rax
  PVOID v9; // rax
  unsigned int v10; // r8d
  __int16 v11; // bp
  unsigned int v12; // edi
  unsigned int i; // edi
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // r14

  if ( *((_WORD *)this + 4) )
  {
    v2 = 0;
    v3 = 1;
    v4 = 0;
    do
    {
      v5 = *((_QWORD *)this + 2);
      v6 = (unsigned int)*(char *)(v4 + v5);
      if ( *(_BYTE *)(v4 + v5) == 42 || *(_BYTE *)(v4 + v5) == 43 )
      {
        ++v3;
        if ( v2 )
        {
          if ( v2 != 43 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2122;
          }
        }
        else
        {
          v2 = 43;
        }
      }
      else if ( *(_BYTE *)(v4 + v5) == 94 || *(_BYTE *)(v4 + v5) == 126 )
      {
        ++v3;
        if ( v2 )
        {
          if ( v2 != *(_BYTE *)(v4 + v5) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2106;
          }
        }
        else
        {
          v2 = *(_BYTE *)(v4 + v5);
        }
      }
      ++v4;
    }
    while ( v4 < *((unsigned __int16 *)this + 4) );
    if ( v3 <= *((_WORD *)this + 16) )
    {
      goto LABEL_12;
    }
    v7 = (void *)*((_QWORD *)this + 3);
    *((_WORD *)this + 16) = 0;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    v8 = 8LL * v3;
    if ( !is_mul_ok(v3, 8uLL) )
    {
      v8 = -1LL;
    }
    v9 = operator new[](v8, 0x63644356u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 3) = v9;
    if ( v9 )
    {
LABEL_12:
      **((_QWORD **)this + 3) = 0LL;
      LOWORD(v10) = *((_WORD *)this + 4);
      *((_WORD *)this + 16) = 1;
      if ( (_WORD)v10 )
      {
        v11 = 0;
        v12 = 0;
        while ( 1 )
        {
          v6 = (unsigned int)(*(char *)(v12 + *((_QWORD *)this + 2)) - 42);
          if ( *(_BYTE *)(v12 + *((_QWORD *)this + 2)) == 42 )
          {
            goto LABEL_24;
          }
          v6 = (unsigned int)(*(char *)(v12 + *((_QWORD *)this + 2)) - 43);
          if ( *(_BYTE *)(v12 + *((_QWORD *)this + 2)) == 43 )
          {
            break;
          }
          v6 = (unsigned int)(*(char *)(v12 + *((_QWORD *)this + 2)) - 94);
          if ( *(_BYTE *)(v12 + *((_QWORD *)this + 2)) == 94 || *(_BYTE *)(v12 + *((_QWORD *)this + 2)) == 126 )
          {
            break;
          }
LABEL_18:
          v10 = *((unsigned __int16 *)this + 4);
          if ( ++v12 >= v10 )
          {
            goto LABEL_19;
          }
        }
        ++v11;
LABEL_24:
        if ( v12 + 1 == (unsigned __int16)v10 )
        {
          *((_WORD *)this + 4) = v10 - 1;
        }
        else
        {
          if ( *((_WORD *)this + 16) >= v3 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2187;
          }
          if ( *((_WORD *)this + 16) < v3 )
          {
            *(_WORD *)(*((_QWORD *)this + 3) + 8LL * *((unsigned __int16 *)this + 16)) = v12 + 1;
            *(_WORD *)(*((_QWORD *)this + 3) + 8LL * *((unsigned __int16 *)this + 16) + 2) = v11;
            v6 = *((unsigned __int16 *)this + 16);
            *(_WORD *)(*((_QWORD *)this + 3) + 8 * v6 + 4) = 0;
            *(_WORD *)(*((_QWORD *)this + 3) + 8LL * *((unsigned __int16 *)this + 16) + 6) = (*((_WORD *)this + 16))++;
          }
        }
        goto LABEL_18;
      }
LABEL_19:
      CCD_SET_STRING_ID::_SortNormOrder(this, v6, *((unsigned __int16 *)this + 16) - 1);
      for ( i = 1; i < *((unsigned __int16 *)this + 16); ++i )
      {
        v14 = *((_QWORD *)this + 3);
        v15 = *(unsigned __int16 *)(v14 + 8LL * (i - 1) + 6);
        v16 = *(unsigned __int16 *)(v14 + 8LL * i + 6);
        if ( !CCD_SET_STRING_ID::_CompareDescriptors(
                this,
                *(unsigned __int16 *)(v14 + 8LL * i + 6),
                *(unsigned __int16 *)(v14 + 8LL * (i - 1) + 6)) )
        {
          *(_WORD *)(v14 + 8 * v16 + 4) = *(_WORD *)(v14 + 8 * v15 + 4) + 1;
        }
      }
    }
    else
    {
      WdLogSingleEntry1(6LL, v3);
      WdLogGlobalForLineNumber = 2145;
      *(_DWORD *)this = -1073741801;
    }
  }
  else
  {
    *((_WORD *)this + 16) = 0;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
}
