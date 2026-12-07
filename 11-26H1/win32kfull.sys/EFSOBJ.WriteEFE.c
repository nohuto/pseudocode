/*
 * XREFs of ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callers:
 *     ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 * Callees:
 *     ?bGrow@EFSOBJ@@QEAAHXZ
 *     cjCopyFontDataW
 *     Feature_2571079993__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

void __fastcall EFSOBJ::WriteEFE(const wchar_t ***this, const struct _EFENTRY *a2, struct PFEOBJ *a3)
{
  const wchar_t **v6; // r9
  const wchar_t *v7; // r15
  BOOL v8; // r14d
  unsigned int v9; // r12d
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  void *v13; // rax
  const void *v14; // rsi
  __int64 v15; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  wchar_t *v17; // rcx
  unsigned int Size; // [rsp+90h] [rbp+18h]

  *((_DWORD *)*this + 28) += *(_DWORD *)(*(_QWORD *)a3 + 128LL);
  v6 = *this;
  if ( !*((_DWORD *)*this + 7) && v6[2] )
  {
    if ( *((_DWORD *)v6 + 6) >= *(_DWORD *)(*(_QWORD *)a3 + 128LL) )
    {
      if ( v6[11] + 4 <= v6[12] || (unsigned int)EFSOBJ::bGrow((EFSOBJ *)this) )
      {
        *(_QWORD *)(*this)[11] = *(_QWORD *)a2;
        (*this)[11] += 4;
        v7 = 0LL;
        v8 = 0;
        v9 = 1;
        v10 = **this;
        v11 = -(__int64)(v10 != 0LL);
        if ( (v11 & (unsigned __int64)v10) != 0 )
        {
          v7 = **this;
          if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
          {
            v8 = 1;
            v12 = *((_BYTE *)a2 + 5);
          }
          else if ( v10 )
          {
            v8 = (*((_BYTE *)v10 + 129) & 1) == 0;
            v12 = *((_BYTE *)v10 + 128);
          }
          else
          {
            v12 = 1;
          }
          v9 = v12;
        }
        else
        {
          if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
          {
            v7 = (const wchar_t *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v11, v10) + 96) + 19656LL)
                                 + 196LL * *((unsigned __int16 *)a2 + 3));
          }
          if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
          {
            v8 = 1;
            v9 = *((unsigned __int8 *)a2 + 5);
          }
        }
        Size = *(_DWORD *)(*(_QWORD *)a3 + 128LL);
        v13 = (void *)AllocFreeTmpBuffer(Size);
        v14 = v13;
        if ( v13 )
        {
          memset_0(v13, 0, Size);
          v15 = cjCopyFontDataW((__int64)(*this + 4), (__int64)v14, a3, *(_DWORD *)a2, v7, v9, v8);
          IsEnabledDeviceUsageNoInline = Feature_2571079993__private_IsEnabledDeviceUsageNoInline();
          v17 = (wchar_t *)(*this)[2];
          if ( IsEnabledDeviceUsageNoInline )
          {
            GreProbeAndWriteToUntrustedVa((__int64)v17, v15, (__int64)v14, v15, 1LL);
          }
          else
          {
            memmove(v17, v14, v15);
          }
          FreeTmpBuffer((__int64)v14);
          (*this)[2] = (const wchar_t *)((char *)(*this)[2] + v15);
          *((_DWORD *)*this + 6) -= v15;
        }
        else
        {
          *((_DWORD *)*this + 7) = 8;
        }
      }
      else
      {
        *((_DWORD *)*this + 7) = 14;
      }
    }
    else
    {
      *((_DWORD *)v6 + 7) = 111;
    }
  }
}
