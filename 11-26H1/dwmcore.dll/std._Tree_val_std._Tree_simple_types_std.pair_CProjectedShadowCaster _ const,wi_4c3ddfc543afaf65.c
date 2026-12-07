/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@0@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>>::_Extract(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // rsi
  _QWORD *v4; // r9
  __int64 *v5; // r11
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rbp
  char v9; // di
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rcx
  _QWORD *v13; // r11
  _QWORD *v14; // rax
  __int64 i; // rcx
  _BYTE *v16; // r11
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rdi
  __int64 *v20; // rcx
  __int64 *v21; // rcx
  __int64 **v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 **v25; // rax
  _QWORD *v26; // rcx
  char v27; // dl
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 **v33; // rdx
  __int64 **v34; // rax
  __int64 *v35; // rcx
  __int64 v36; // rax
  __int64 **v37; // rax
  __int64 **v38; // rax

  v2 = *(_QWORD *)(a2 + 16);
  v3 = a2 + 16;
  v4 = a1;
  v5 = (__int64 *)(a2 + 8);
  v6 = a2;
  v7 = a2;
  v8 = a2;
  v9 = *(_BYTE *)(v2 + 25);
  if ( v9 )
  {
    v10 = (_QWORD *)*v5;
    if ( !*(_BYTE *)(*v5 + 25) )
    {
      do
      {
        if ( a2 != v10[2] )
        {
          break;
        }
        a2 = (__int64)v10;
        v10 = (_QWORD *)v10[1];
      }
      while ( !*((_BYTE *)v10 + 25) );
    }
  }
  else
  {
    v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>>::_Min(
            *(_QWORD **)(a2 + 16),
            a2,
            a2);
  }
  if ( !*(_BYTE *)(*(_QWORD *)v6 + 25LL) )
  {
    if ( v9 )
    {
      v2 = *(_QWORD *)v6;
    }
    else
    {
      v2 = v10[2];
      if ( v10 != (_QWORD *)v7 )
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL) = v10;
        *v10 = *(_QWORD *)v6;
        if ( v10 == *(_QWORD **)v3 )
        {
          v11 = (__int64)v10;
        }
        else
        {
          v11 = v10[1];
          if ( !*(_BYTE *)(v2 + 25) )
          {
            *(_QWORD *)(v2 + 8) = v11;
          }
          *(_QWORD *)v11 = v2;
          v10[2] = *(_QWORD *)v3;
          *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v10;
        }
        if ( *(_QWORD *)(*v4 + 8LL) == v7 )
        {
          *(_QWORD *)(*v4 + 8LL) = v10;
        }
        else
        {
          v12 = (_QWORD *)*v5;
          if ( *(_QWORD *)*v5 == v7 )
          {
            *v12 = v10;
          }
          else
          {
            v12[2] = v10;
          }
        }
        v26 = (_QWORD *)*v5;
        v16 = (_BYTE *)(v7 + 24);
        v10[1] = v26;
        v27 = *((_BYTE *)v10 + 24);
        *((_BYTE *)v10 + 24) = *(_BYTE *)(v7 + 24);
        *(_BYTE *)(v7 + 24) = v27;
        goto LABEL_25;
      }
    }
  }
  v11 = *v5;
  if ( !*(_BYTE *)(v2 + 25) )
  {
    *(_QWORD *)(v2 + 8) = v11;
  }
  if ( *(_QWORD *)(*v4 + 8LL) == v7 )
  {
    *(_QWORD *)(*v4 + 8LL) = v2;
  }
  else if ( *(_QWORD *)v11 == v7 )
  {
    *(_QWORD *)v11 = v2;
  }
  else
  {
    *(_QWORD *)(v11 + 16) = v2;
  }
  v13 = (_QWORD *)*v4;
  if ( *(_QWORD *)*v4 == v7 )
  {
    if ( *(_BYTE *)(v2 + 25) )
    {
      v14 = (_QWORD *)v11;
    }
    else
    {
      v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>>::_Min(
              (_QWORD *)v2,
              a2,
              v11);
    }
    *v13 = v14;
  }
  if ( *(_QWORD *)(*v4 + 16LL) == v7 )
  {
    if ( *(_BYTE *)(v2 + 25) )
    {
      i = v11;
    }
    else
    {
      v28 = *(_QWORD *)(v2 + 16);
      for ( i = v2; !*(_BYTE *)(v28 + 25); v28 = *(_QWORD *)(v28 + 16) )
      {
        i = v28;
      }
    }
    *(_QWORD *)(*v4 + 16LL) = i;
  }
  v16 = (_BYTE *)(v8 + 24);
LABEL_25:
  if ( *v16 != 1 )
  {
    goto LABEL_26;
  }
  while ( 1 )
  {
    v19 = v11;
    if ( v2 == *(_QWORD *)(*v4 + 8LL) || *(_BYTE *)(v2 + 24) != 1 )
    {
      goto LABEL_93;
    }
    v20 = *(__int64 **)v11;
    if ( v2 == *(_QWORD *)v11 )
    {
      break;
    }
    if ( !*((_BYTE *)v20 + 24) )
    {
      *((_BYTE *)v20 + 24) = 1;
      v23 = *(__int64 **)v11;
      *(_BYTE *)(v11 + 24) = 0;
      *(_QWORD *)v11 = v23[2];
      v24 = v23[2];
      if ( !*(_BYTE *)(v24 + 25) )
      {
        *(_QWORD *)(v24 + 8) = v11;
      }
      v23[1] = *(_QWORD *)(v11 + 8);
      if ( v11 == *(_QWORD *)(*v4 + 8LL) )
      {
        *(_QWORD *)(*v4 + 8LL) = v23;
      }
      else
      {
        v25 = *(__int64 ***)(v11 + 8);
        if ( (__int64 *)v11 == v25[2] )
        {
          v25[2] = v23;
        }
        else
        {
          *v25 = v23;
        }
      }
      v23[2] = v11;
      *(_QWORD *)(v11 + 8) = v23;
      v20 = *(__int64 **)v11;
    }
    if ( !*((_BYTE *)v20 + 25) )
    {
      v32 = v20[2];
      if ( *(_BYTE *)(v32 + 24) != 1 || *(_BYTE *)(*v20 + 24) != 1 )
      {
        if ( *(_BYTE *)(*v20 + 24) == 1 )
        {
          *(_BYTE *)(v32 + 24) = 1;
          v33 = (__int64 **)v20[2];
          *((_BYTE *)v20 + 24) = 0;
          v20[2] = (__int64)*v33;
          if ( !*((_BYTE *)*v33 + 25) )
          {
            (*v33)[1] = (__int64)v20;
          }
          v33[1] = (__int64 *)v20[1];
          if ( v20 == *(__int64 **)(*v4 + 8LL) )
          {
            *(_QWORD *)(*v4 + 8LL) = v33;
          }
          else
          {
            v34 = (__int64 **)v20[1];
            if ( v20 == *v34 )
            {
              *v34 = (__int64 *)v33;
            }
            else
            {
              v34[2] = (__int64 *)v33;
            }
          }
          *v33 = v20;
          v20[1] = (__int64)v33;
          v20 = *(__int64 **)v11;
        }
        *((_BYTE *)v20 + 24) = *(_BYTE *)(v11 + 24);
        *(_BYTE *)(v11 + 24) = 1;
        *(_BYTE *)(*v20 + 24) = 1;
        v35 = *(__int64 **)v11;
        *(_QWORD *)v11 = *(_QWORD *)(*(_QWORD *)v11 + 16LL);
        v36 = v35[2];
        if ( !*(_BYTE *)(v36 + 25) )
        {
          *(_QWORD *)(v36 + 8) = v11;
        }
        v35[1] = *(_QWORD *)(v11 + 8);
        if ( v11 == *(_QWORD *)(*v4 + 8LL) )
        {
          *(_QWORD *)(*v4 + 8LL) = v35;
          v35[2] = v11;
        }
        else
        {
          v37 = *(__int64 ***)(v11 + 8);
          if ( (__int64 *)v11 == v37[2] )
          {
            v37[2] = v35;
          }
          else
          {
            *v37 = v35;
          }
          v35[2] = v11;
        }
        goto LABEL_92;
      }
      goto LABEL_42;
    }
LABEL_43:
    v11 = *(_QWORD *)(v11 + 8);
    v2 = v19;
  }
  v20 = *(__int64 **)(v11 + 16);
  if ( !*((_BYTE *)v20 + 24) )
  {
    *((_BYTE *)v20 + 24) = 1;
    v21 = *(__int64 **)(v11 + 16);
    *(_BYTE *)(v11 + 24) = 0;
    *(_QWORD *)(v11 + 16) = *v21;
    if ( !*(_BYTE *)(*v21 + 25) )
    {
      *(_QWORD *)(*v21 + 8) = v11;
    }
    v21[1] = *(_QWORD *)(v11 + 8);
    if ( v11 == *(_QWORD *)(*v4 + 8LL) )
    {
      *(_QWORD *)(*v4 + 8LL) = v21;
    }
    else
    {
      v22 = *(__int64 ***)(v11 + 8);
      if ( (__int64 *)v11 == *v22 )
      {
        *v22 = v21;
      }
      else
      {
        v22[2] = v21;
      }
    }
    *v21 = v11;
    *(_QWORD *)(v11 + 8) = v21;
    v20 = *(__int64 **)(v11 + 16);
  }
  if ( *((_BYTE *)v20 + 25) )
  {
    goto LABEL_43;
  }
  if ( *(_BYTE *)(*v20 + 24) == 1 && *(_BYTE *)(v20[2] + 24) == 1 )
  {
LABEL_42:
    *((_BYTE *)v20 + 24) = 0;
    goto LABEL_43;
  }
  if ( *(_BYTE *)(v20[2] + 24) == 1 )
  {
    *(_BYTE *)(*v20 + 24) = 1;
    v29 = *v20;
    *((_BYTE *)v20 + 24) = 0;
    *v20 = *(_QWORD *)(v29 + 16);
    v30 = *(_QWORD *)(v29 + 16);
    if ( !*(_BYTE *)(v30 + 25) )
    {
      *(_QWORD *)(v30 + 8) = v20;
    }
    *(_QWORD *)(v29 + 8) = v20[1];
    if ( v20 == *(__int64 **)(*v4 + 8LL) )
    {
      *(_QWORD *)(*v4 + 8LL) = v29;
    }
    else
    {
      v31 = (__int64 *)v20[1];
      if ( v20 == (__int64 *)v31[2] )
      {
        v31[2] = v29;
      }
      else
      {
        *v31 = v29;
      }
    }
    *(_QWORD *)(v29 + 16) = v20;
    v20[1] = v29;
    v20 = *(__int64 **)(v11 + 16);
  }
  *((_BYTE *)v20 + 24) = *(_BYTE *)(v11 + 24);
  *(_BYTE *)(v11 + 24) = 1;
  *(_BYTE *)(v20[2] + 24) = 1;
  v35 = *(__int64 **)(v11 + 16);
  *(_QWORD *)(v11 + 16) = *v35;
  if ( !*(_BYTE *)(*v35 + 25) )
  {
    *(_QWORD *)(*v35 + 8) = v11;
  }
  v35[1] = *(_QWORD *)(v11 + 8);
  if ( v11 != *(_QWORD *)(*v4 + 8LL) )
  {
    v38 = *(__int64 ***)(v11 + 8);
    if ( (__int64 *)v11 == *v38 )
    {
      *v38 = v35;
    }
    else
    {
      v38[2] = v35;
    }
    *v35 = v11;
LABEL_92:
    *(_QWORD *)(v11 + 8) = v35;
LABEL_93:
    *(_BYTE *)(v2 + 24) = 1;
    goto LABEL_26;
  }
  *(_QWORD *)(*v4 + 8LL) = v35;
  *v35 = v11;
  *(_QWORD *)(v11 + 8) = v35;
  *(_BYTE *)(v2 + 24) = 1;
LABEL_26:
  v17 = v4[1];
  result = v7;
  if ( v17 )
  {
    v4[1] = v17 - 1;
  }
  return result;
}
