/*
 * XREFs of ?Ioctl@KnobNamespace@@SAJ_NKKKPEAX1PEAK@Z
 * Callers:
 *     ?ndisKnobIoctl@@YAJ_NKKKPEAXPEAK@Z
 * Callees:
 *     ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?ClearKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W@Z
 *     ?ClearKnobStoreValue@KnobNamespace@@AEAAJPEB_W_N@Z
 *     ?EnumerateKnobs@KnobNamespace@@AEAAXP6AXPEAXPEB_W@Z0@Z
 *     ?FindById@KnobNamespace@@CAPEAV1@PEBU_CONFIG_KNOB_NAMESPACE@@@Z
 *     ?QueryKnobInformation@KnobNamespace@@AEAA_NPEB_WPEAUNDIS_KNOB_INFORMATION@@@Z
 *     ?SetKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W_K@Z
 *     ?SetKnobStoreValue@KnobNamespace@@AEAAJPEB_W_K_N@Z
 *     ?UpdateKnobs@KnobNamespace@@AEAAJPEA_N@Z
 *     AddStringToBufferContext
 *     CopyKnobInformationToIoctl
 */

__int64 __fastcall KnobNamespace::Ioctl(
        char a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        KPushLockBase *a6,
        unsigned int *a7)
{
  unsigned int *v7; // r15
  unsigned int v8; // edi
  int v11; // edx
  int v12; // edx
  int v13; // edx
  _DWORD *v15; // rbx
  KnobNamespace *v16; // rax
  int v17; // ecx
  char v18; // r8
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  KPushLockBase *v24; // rcx
  _DWORD *v25; // rbx
  KnobNamespace *v26; // rax
  unsigned int updated; // eax
  KLockHolder *v28; // rcx
  _DWORD *v29; // rbx
  KnobNamespace *v30; // rax
  KPushLockBase *v31; // rcx
  _DWORD *v32; // rbx
  void (*v33)(void *, const wchar_t *); // rdx
  KnobNamespace *v34; // rcx
  KPushLockBase *v35; // rbx
  KLockThisShared v36; // [rsp+20h] [rbp-50h] BYREF
  struct NDIS_KNOB_INFORMATION v37; // [rsp+38h] [rbp-38h] BYREF
  __int16 v38; // [rsp+98h] [rbp+28h] BYREF

  v7 = a7;
  v8 = 0;
  *a7 = 0;
  v11 = a2 - 1198084;
  if ( v11 )
  {
    v12 = v11 - 8;
    if ( v12 )
    {
      v13 = v12 - 16380;
      if ( v13 )
      {
        if ( v13 != 8 )
        {
          return 3221225659LL;
        }
        if ( a1 )
        {
          if ( a3 >= 0x2C && a4 >= 8 )
          {
            v15 = a5;
            if ( *a5 == 1 )
            {
              KLockThisShared::KLockThisShared(&v36, (struct KPushLockBase *)&qword_140124AD0);
              v16 = KnobNamespace::FindById((const struct _CONFIG_KNOB_NAMESPACE *)(v15 + 1));
              if ( v16 )
              {
                if ( *((_WORD *)v15 + ((unsigned __int64)(a3 - 40) >> 1) + 19) )
                {
LABEL_43:
                  v8 = -1073741811;
                  goto LABEL_37;
                }
                v17 = v15[6];
                v18 = 0;
                if ( v17 )
                {
                  v19 = v17 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      v21 = v20 - 1;
                      if ( v21 )
                      {
                        v22 = v21 - 1;
                        if ( v22 )
                        {
                          if ( v22 != 1 )
                          {
                            goto LABEL_43;
                          }
                        }
                        else
                        {
                          v18 = 1;
                        }
                        v23 = KnobNamespace::SetKnobStoreValue(
                                v16,
                                (const wchar_t *)v15 + 20,
                                *((_QWORD *)v15 + 4),
                                v18);
                      }
                      else
                      {
                        v23 = KnobNamespace::SetKnobEphemeralValue(v16, (const wchar_t *)v15 + 20, *((_QWORD *)v15 + 4));
                      }
                      goto LABEL_25;
                    }
                  }
                  else
                  {
                    v18 = 1;
                  }
                  v23 = KnobNamespace::ClearKnobStoreValue(v16, (const wchar_t *)v15 + 20, v18);
                }
                else
                {
                  v23 = KnobNamespace::ClearKnobEphemeralValue(v16, (const wchar_t *)v15 + 20);
                }
LABEL_25:
                v24 = a6;
                *v7 = 8;
                v24->m_Lock.Value = 0LL;
                HIDWORD(v24->m_Lock.Ptr) = v23;
                LOBYTE(v23) = v23 == -1073741102;
LABEL_36:
                *(_BYTE *)&v24->m_Lock.0 = v23;
                goto LABEL_37;
              }
              goto LABEL_32;
            }
            return 3221225560LL;
          }
          return 3221225507LL;
        }
        return 3221225506LL;
      }
      if ( !a1 )
      {
        return 3221225506LL;
      }
      if ( a3 < 0x1C || !a4 )
      {
        return 3221225507LL;
      }
      v25 = a5;
      if ( *a5 != 1 )
      {
        return 3221225560LL;
      }
      KLockThisShared::KLockThisShared(&v36, (struct KPushLockBase *)&qword_140124AD0);
      v26 = KnobNamespace::FindById((const struct _CONFIG_KNOB_NAMESPACE *)(v25 + 1));
      if ( v26 )
      {
        LOBYTE(v38) = 0;
        updated = KnobNamespace::UpdateKnobs(v26, (bool *)&v38);
        if ( !updated )
        {
          v24 = a6;
          v23 = (_BYTE)v38 != 0;
          *v7 = 1;
          goto LABEL_36;
        }
        v8 = updated;
LABEL_37:
        v28 = &v36;
LABEL_55:
        KLockHolder::~KLockHolder(v28);
        return v8;
      }
    }
    else
    {
      if ( a3 < 0x1C || a4 < 0x30 )
      {
        return 3221225507LL;
      }
      v29 = a5;
      if ( *a5 != 1 )
      {
        return 3221225560LL;
      }
      KLockThisShared::KLockThisShared(&v36, (struct KPushLockBase *)&qword_140124AD0);
      v30 = KnobNamespace::FindById((const struct _CONFIG_KNOB_NAMESPACE *)(v29 + 1));
      if ( v30 )
      {
        if ( !*((_WORD *)v29 + ((unsigned __int64)(a3 - 24) >> 1) + 11) )
        {
          memset(&v37, 0, sizeof(v37));
          if ( KnobNamespace::QueryKnobInformation(v30, (const wchar_t *)v29 + 12, &v37) )
          {
            v31 = a6;
            *(_OWORD *)&a6->m_Lock.0 = 0LL;
            *(_OWORD *)&v31[2].m_Lock.0 = 0LL;
            *(_OWORD *)&v31[4].m_Lock.0 = 0LL;
            CopyKnobInformationToIoctl((__int64)v31, (__int64)&v37);
            *v7 = 48;
          }
          else
          {
            v8 = -1073741772;
          }
          goto LABEL_37;
        }
        goto LABEL_43;
      }
    }
LABEL_32:
    v8 = -1073741766;
    goto LABEL_37;
  }
  if ( a3 >= 0x18 && a4 >= 0xC )
  {
    v32 = a5;
    if ( *a5 == 1 )
    {
      KLockThisShared::KLockThisShared((KLockThisShared *)&v37, (struct KPushLockBase *)&qword_140124AD0);
      v34 = KnobNamespace::FindById((const struct _CONFIG_KNOB_NAMESPACE *)(v32 + 1));
      if ( v34 )
      {
        v35 = a6;
        *(_QWORD *)&v36.m_State = 0LL;
        *((_DWORD *)&v36.m_Region + 1) = 0;
        a6->m_Lock.Value = 0LL;
        v36.m_Lock = v35 + 1;
        *(_DWORD *)&v36.m_Region.m_Entered = (a4 - 8) >> 1;
        KnobNamespace::EnumerateKnobs(v34, v33, &v36);
        v38 = 0;
        AddStringToBufferContext(&v36, &v38, 1u);
        v35->m_Lock.0 = *($2F38BEDF952D5DA5F266621B11247D04 *)&v36.m_State;
        *v7 = LODWORD(v36.m_Lock) - (_DWORD)v35;
      }
      else
      {
        v8 = -1073741766;
      }
      v28 = (KLockHolder *)&v37;
      goto LABEL_55;
    }
    return 3221225560LL;
  }
  return 3221225507LL;
}
