/*
 * XREFs of __guard_retpoline_jump_hpat
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void _guard_retpoline_jump_hpat()
{
  char *retaddr; // [rsp+0h] [rbp+0h]

  retaddr = *(char **)(retaddr + 4091);
}
