/*
 * XREFs of ?s_DevQueryCallback@BluetoothRadioObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1800A4AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 */

void __fastcall SystemSettings::Environment::BluetoothRadioObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        _QWORD *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  __int64 v3; // r9
  bool v4; // zf
  char v5; // dl

  v3 = a2[2];
  switch ( *(_DWORD *)a3 )
  {
    case 0:
      if ( *((_DWORD *)a3 + 2) != 1 )
        return;
      v4 = *(_DWORD *)a2 == 0;
      goto LABEL_4;
    case 1:
      if ( ++*(_DWORD *)a2 == 1 )
      {
        v5 = 1;
LABEL_6:
        SystemSettings::Environment::EnvironmentVariable::Set(
          (SystemSettings::Environment::EnvironmentVariable *)(v3 + 128),
          v5);
      }
      break;
    case 3:
      v4 = (*(_DWORD *)a2)-- == 1;
LABEL_4:
      if ( !v4 )
        return;
      v5 = 0;
      goto LABEL_6;
  }
}
