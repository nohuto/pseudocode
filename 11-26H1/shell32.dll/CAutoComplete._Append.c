/*
 * XREFs of ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall CAutoComplete::_Append(CAutoComplete *this, const struct CACString *a2)
{
  const unsigned __int16 *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // r10
  int v6; // r11d
  int v7; // esi
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int16 *v10; // r10
  __int16 *v11; // rbx
  __int16 v12; // cx
  unsigned __int64 v13; // rbx
  int v14; // eax
  unsigned __int64 v15[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v16[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 144);
  if ( v3 )
  {
    v4 = *((unsigned int *)this + 290);
    v15[0] = 0LL;
    if ( (int)StringCchLengthW(v3, v4, v15) >= 0 )
    {
      v7 = v15[0];
      v8 = *(_QWORD *)(v5 + 16);
      v9 = v15[0] + *(int *)(v5 + 8);
      v15[0] = 0LL;
      v10 = (unsigned __int16 *)(v8 + 2 * v9);
      if ( v6 )
      {
        v11 = (__int16 *)(v8 + 2 * v9);
        if ( *v10 )
        {
          while ( !CAutoComplete::_IsWhack(*v11) )
          {
            if ( !*++v11 )
            {
              goto LABEL_11;
            }
          }
          if ( v12 )
          {
            do
            {
              if ( !CAutoComplete::_IsWhack(*v11) )
              {
                break;
              }
              ++v11;
            }
            while ( *v11 );
          }
        }
LABEL_11:
        v13 = ((char *)v11 - (char *)v10) >> 1;
      }
      else
      {
        v14 = StringCchLengthW((const unsigned __int16 *)(v8 + 2 * v9), 0x824uLL, v15);
        v13 = v15[0];
        if ( v14 < 0 )
        {
          v13 = 0LL;
        }
      }
      if ( (int)StringCchCopyNW(v16, 0x824uLL, v10, v13) >= 0 )
      {
        CAutoComplete::_UpdateText((HWND *)this, v7, v13 + v7, *((const unsigned __int16 **)this + 144), v16);
        *((_DWORD *)this + 313) |= 8u;
      }
    }
  }
}
