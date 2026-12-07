/*
 * XREFs of ?push_node@input_archive@tson@@AEAAXXZ
 * Callers:
 *     ?startNode@input_archive@tson@@QEAAXXZ
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 */

void __fastcall tson::input_archive::push_node(fc_tson::read_buffer **this, __int64 a2)
{
  fc_tson::read_buffer *v3; // rcx
  char *v4; // rax
  char v5; // dl
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8

  v3 = *this;
  v4 = (char *)*((_QWORD *)v3 + 1);
  if ( (unsigned __int64)v4 >= *((_QWORD *)v3 + 2) )
  {
    v5 = 0;
  }
  else
  {
    v5 = *v4;
  }
  if ( v5 == 3 )
  {
    fc_tson::read_buffer::advance(v3);
    v7 = *(_QWORD *)(v6 + 136);
    if ( v7 < 0x19 )
    {
      *(_DWORD *)(v6 + 4 * v7 + 36) = 1;
LABEL_9:
      ++*(_QWORD *)(v6 + 136);
      return;
    }
  }
  else
  {
    LOBYTE(a2) = 1;
    tson::input_archive::consume_expected_marker(this, a2, 2147944029LL);
    v8 = *(_QWORD *)(v6 + 136);
    if ( v8 < 0x19 )
    {
      *(_DWORD *)(v6 + 4 * v8 + 36) = 0;
      goto LABEL_9;
    }
  }
  *(_BYTE *)(v6 + 32) = 1;
}
