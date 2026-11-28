/*
 * XREFs of strncmp_0 @ 0x1805CBA50
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x18034E090 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl strncmp_0(const char *Str1, const char *Str2, size_t MaxCount)
{
  return strncmp(Str1, Str2, MaxCount);
}
